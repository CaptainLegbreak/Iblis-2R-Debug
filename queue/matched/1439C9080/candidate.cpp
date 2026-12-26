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
struct ImVec2
{
    ImVec2(float, float);   // 0x00000001403D4670
    // iblis: differs a constructor
    float x, y;
};
struct IO_1439C9080
{
    char _unk0x00[0x128];
    ImVec2 MousePos;                    // 0x128
};
extern vec_t g_000000014B0E793C;   // 0x000000014B0E793C
// iblis: differs the library's own type
extern vec_t g_000000014B0E794C;   // 0x000000014B0E794C
// iblis: differs the library's own type
extern vec_t g_000000014B0E795C;   // 0x000000014B0E795C
// iblis: differs the library's own type
extern vec_t g_000000014B0E796C;   // 0x000000014B0E796C
// iblis: differs the library's own type
extern char g_000000014B0E797C[];   // 0x000000014B0E797C
extern char g_000000014B0E7A3C[];   // 0x000000014B0E7A3C
extern vec_t g_000000014B0E7B0C;   // 0x000000014B0E7B0C
// iblis: differs the library's own type
extern vec_t g_000000014B0E7B1C;   // 0x000000014B0E7B1C
// iblis: differs the library's own type
extern float g_000000014B0E7B2C;   // 0x000000014B0E7B2C
extern void* g_000000014B0E7B30;   // 0x000000014B0E7B30
extern float g_000000014B0E7B34;   // 0x000000014B0E7B34
extern float g_000000014B0E7B48;   // 0x000000014B0E7B48
extern float g_000000014B0E7C74;   // 0x000000014B0E7C74
extern float g_000000014B0E7C78;   // 0x000000014B0E7C78
extern float g_000000014B0E7C7C;   // 0x000000014B0E7C7C
extern float g_000000014B0E7C80;   // 0x000000014B0E7C80
void* sub_000000014298EB80();   // 0x000000014298EB80
ImVec2 sub_00000001439C1080(const ImVec2&, const ImVec2&);   // 0x00000001439C1080
// iblis: differs the library's own types
vec_t sub_00000001439C6340(ImVec2);   // 0x00000001439C6340
// iblis: differs it gives the library's class back
vec_t sub_00000001439C63C0(const vec_t&);   // 0x00000001439C63C0
// iblis: differs it gives the library's class back
float sub_00000001439C6530(const vec_t&, const vec_t&);   // 0x00000001439C6530
// iblis: differs the library's own types
vec_t sub_00000001439C6590(const vec_t&, const vec_t&);   // 0x00000001439C6590
// iblis: differs it gives the library's class back
ImVec2 sub_00000001439C9980(const vec_t&, const void*, ImVec2 = ImVec2(g_000000014B0E7C74, g_000000014B0E7C78), ImVec2 = ImVec2(g_000000014B0E7C7C, g_000000014B0E7C80));   // 0x00000001439C9980
// iblis: differs the library's own types
float sub_00000001439CA100(const vec_t&, const vec_t&, const vec_t&);   // 0x00000001439CA100
// iblis: differs the library's own types

// 0x00000001439C9080
int sub_00000001439C9080()
{
    IO_1439C9080& io = *(IO_1439C9080*)sub_000000014298EB80();
    int type = 0;
    vec_t deltaScreen = { io.MousePos.x - *(float*)&g_000000014B0E7B30, io.MousePos.y - g_000000014B0E7B34, 0.0f, 0.0f };
    float dist = deltaScreen.Length();
    if (dist >= (g_000000014B0E7B2C - 1.0f) && dist < (g_000000014B0E7B2C + 1.0f))
    {
        type = 11;
    }
    const vec_t planNormals[] = { g_000000014B0E793C, g_000000014B0E794C, g_000000014B0E795C };
    for (unsigned int i = 0; i < 3 && !type; i++)
    {
        const float len = sub_00000001439CA100(g_000000014B0E7B0C, g_000000014B0E7B1C, sub_00000001439C6590(g_000000014B0E796C, planNormals[i]));
        vec_t localPos = g_000000014B0E7B0C + g_000000014B0E7B1C * len - g_000000014B0E796C;
        if (sub_00000001439C6530(sub_00000001439C63C0(localPos), g_000000014B0E7B1C) > 1.1920929e-07f)
        {
            continue;
        }
        vec_t idealPosOnCircle = sub_00000001439C63C0(localPos);
        idealPosOnCircle.TransformVector(g_000000014B0E797C);
        ImVec2 idealPosOnCircleScreen = sub_00000001439C9980(idealPosOnCircle * g_000000014B0E7B48, g_000000014B0E7A3C);
        ImVec2 distanceOnScreen = sub_00000001439C1080(idealPosOnCircleScreen, io.MousePos);
        float distance = sub_00000001439C6340(distanceOnScreen).Length();
        if (distance < 8.0f)
        {
            type = 8 + i;
        }
    }
    return type;
}
