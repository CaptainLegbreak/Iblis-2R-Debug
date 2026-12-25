// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1439C5600_1;
struct Object_1439C5600_2;
struct Object_1439C5600_3;
struct Object_1439C56C0_1;
struct Object_1439C56C0_2;
struct Object_1439C56C0_3;
struct Object_1439CB1E0;
struct Object_1439CB1E0_1;
struct Object_1439CB1E0_2;
struct Object_1439CB1E0_3;
struct Object_1439D3E70;
struct Object_1439D3E70_1;
struct Object_1439D3E70_2;
struct Object_1439CB1E0_3
{
    char _unk0x00[0x10];
};
struct Object_1439CB1E0_2
{
    void* _unk0x00[2];
};
struct Object_1439CB1E0_1
{
    char _unk0x00[0x10];
};
struct Object_1439CB1E0
{
    char _unk0x00[0x10];
};
struct Object_1439D3E70
{
    char _unk0x00[0x10];
};
struct Object_1439C56C0_1
{
    char _unk0x00[0x10];
};
struct Object_1439C5600_1
{
    char _unk0x00[0x10];
};

extern char g_000000014B0E796C[];   // 0x000000014B0E796C
extern char g_000000014B0E7B0C[];   // 0x000000014B0E7B0C
extern char g_000000014B0E7B1C[];   // 0x000000014B0E7B1C
extern char g_000000014B0E7B60[];   // 0x000000014B0E7B60
extern char g_000000014B0E7B90[];   // 0x000000014B0E7B90
void* sub_00000001439C54B0(void*, void*, float);   // 0x00000001439C54B0
void* sub_00000001439C5600(Object_1439C5600_2*, Object_1439C5600_1*, Object_1439C5600_3*);   // 0x00000001439C5600
void* sub_00000001439C56C0(Object_1439C56C0_2*, Object_1439C56C0_1*, Object_1439C56C0_3*);   // 0x00000001439C56C0
void* sub_00000001439C63C0(void*, void*);   // 0x00000001439C63C0
float sub_00000001439C6530(void*, void*);   // 0x00000001439C6530
float sub_00000001439CA100(void*, void*, void*);   // 0x00000001439CA100
float sub_00000001439D38A0(float, float, float);   // 0x00000001439D38A0
void sub_00000001439D3E70(Object_1439D3E70*, Object_1439D3E70_1*, Object_1439D3E70_2*);   // 0x00000001439D3E70
void* sub_00000001439D47B0(void*, void*);   // 0x00000001439D47B0

// 0x00000001439CB1E0
float sub_00000001439CB1E0()
{
    float fLocal1 = sub_00000001439CA100(g_000000014B0E7B0C, g_000000014B0E7B1C, g_000000014B0E7B60);
    Object_1439C56C0_1 tLocal2;
    Object_1439CB1E0 tLocal3;
    Object_1439C5600_2* pLocal4 = (Object_1439C5600_2*)sub_00000001439C56C0((Object_1439C56C0_2*)g_000000014B0E7B0C, &tLocal2, (Object_1439C56C0_3*)sub_00000001439C54B0(g_000000014B0E7B1C, &tLocal3, fLocal1));
    Object_1439C5600_1 tLocal5;
    Object_1439CB1E0_1 tLocal6;
    Object_1439CB1E0_2 tLocal7;
    tLocal6 = *(Object_1439CB1E0_1*)sub_00000001439C63C0(&tLocal7, sub_00000001439C5600(pLocal4, &tLocal5, (Object_1439C5600_3*)g_000000014B0E796C));
    Object_1439D3E70 tLocal8;
    sub_00000001439D3E70(&tLocal8, (Object_1439D3E70_1*)g_000000014B0E7B90, (Object_1439D3E70_2*)g_000000014B0E7B60);
    Object_1439CB1E0_3 tLocal9;
    sub_00000001439D47B0(&tLocal8, &tLocal9);
    float fLocal10 = sub_00000001439D38A0(sub_00000001439C6530(&tLocal6, g_000000014B0E7B90), -0.9999f, 0.9999f);
    float fLocal11 = acosf(fLocal10);
    fLocal11 *= 0.0f > sub_00000001439C6530(&tLocal6, &tLocal8) ? 1.0f : -1.0f;
    return fLocal11;
}
