// iblis: std:c++17
// ImGuizmo's own text; names without a source are placeholders.
#include <cmath>

struct vec_t
{
    union
    {
        struct { float x, y, z, w; };
        float v[4];
    };
    vec_t operator-(const vec_t&) const;   // 0x00000001439C5600
    // iblis: differs the library's own operator
    vec_t operator+(const vec_t&) const;   // 0x00000001439C56C0
    // iblis: differs the library's own operator
    vec_t operator*(float) const;   // 0x00000001439C54B0
    // iblis: differs the library's own operator
    vec_t& operator*=(float);   // 0x00000001439D3D20
    // iblis: differs the library's own operator
    void TransformPoint(const void*);   // 0x00000001439C5F70
    // iblis: differs the library's own member
    void TransformVector(const void*);   // 0x00000001439C5CB0
    // iblis: differs the library's own member
    vec_t Normalize();   // 0x00000001439D47B0
    // iblis: differs the library's own member
    float Dot3(const vec_t&) const;   // 0x00000001439D40A0
    // iblis: differs the library's own member
    float Length() const;   // 0x00000001439D44B0
    // iblis: differs the library's own member
};
extern char g_000000014B0E7A3C[];   // 0x000000014B0E7A3C
extern float g_000000014B0E7C8C;   // 0x000000014B0E7C8C
float sub_0000000140421070(float);   // 0x0000000140421070
vec_t sub_00000001439C62B0(float, float, float = 0.0f, float = 0.0f);   // 0x00000001439C62B0
// iblis: differs it gives the library's class back

// 0x00000001439C9E70
float sub_00000001439C9E70(const vec_t& ptO, const vec_t& ptA, const vec_t& ptB)
{
    vec_t pts[] = { ptO, ptA, ptB };
    for (unsigned int i = 0; i < 3; i++)
    {
        pts[i].TransformPoint(g_000000014B0E7A3C);
        if (sub_0000000140421070(pts[i].w) > 1.1920929e-07f)
        {
            pts[i] *= 1.0f / pts[i].w;
        }
    }
    vec_t segA = pts[1] - pts[0];
    vec_t segB = pts[2] - pts[0];
    segA.y /= g_000000014B0E7C8C;
    segB.y /= g_000000014B0E7C8C;
    vec_t segAOrtho = sub_00000001439C62B0(-segA.y, segA.x);
    segAOrtho.Normalize();
    float dt = segAOrtho.Dot3(segB);
    float surface = sqrtf(segA.x * segA.x + segA.y * segA.y) * sub_0000000140421070(dt);
    return surface;
}
