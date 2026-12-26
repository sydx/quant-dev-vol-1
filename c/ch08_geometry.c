#include <stddef.h>
#include <stdio.h>

struct point { double x, y; };
struct circle { double radius; struct point centre; };
struct rectangle { struct point bottom_left, top_right; };

enum shape_kind { SHAPE_CIRCLE, SHAPE_RECTANGLE };
union shape_data {
    struct circle circle;
    struct rectangle rectangle;
};
struct shape {
    enum shape_kind kind;
    union shape_data data;
};

static double square(double x) { return x * x; }

static int contains_ptr(const struct circle *c, const struct point *p) {
    if (c == NULL || p == NULL) return 0;
    const double dx = c->centre.x - p->x;
    const double dy = c->centre.y - p->y;
    return square(dx) + square(dy) <= square(c->radius);
}

static int shape_area(const struct shape *s, double *result) {
    if (s == NULL || result == NULL) return 0;
    switch (s->kind) {
        case SHAPE_CIRCLE: {
            const double r = s->data.circle.radius;
            if (r < 0.0) return 0;
            *result = 3.14159265358979323846 * r * r;
            return 1;
        }
        case SHAPE_RECTANGLE: {
            const struct rectangle *r = &s->data.rectangle;
            const double width = r->top_right.x - r->bottom_left.x;
            const double height = r->top_right.y - r->bottom_left.y;
            if (width < 0.0 || height < 0.0) return 0;
            *result = width * height;
            return 1;
        }
        default:
            return 0;
    }
}

int main(void) {
    struct circle c = { .radius = 2.0, .centre = { .x = 1.0, .y = 1.0 } };
    struct point p = { 2.0, 2.0 };
    struct shape s = { .kind = SHAPE_CIRCLE, .data = { .circle = c } };
    double area = 0.0;
    if (shape_area(&s, &area)) {
        printf("contains=%d area=%.4f\n", contains_ptr(&c, &p), area);
    }
    return 0;
}
