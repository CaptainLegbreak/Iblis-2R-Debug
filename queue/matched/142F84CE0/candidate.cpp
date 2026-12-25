// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct D2Record141374A40Strc;
struct Object_142F84CE0;
struct Object_142F84CE0_1;
struct Object_142F84CE0_10;
struct Object_142F84CE0_11;
struct Object_142F84CE0_2;
struct Object_142F84CE0_3;
struct Object_142F84CE0_4;
struct Object_142F84CE0_5;
struct Object_142F84CE0_6;
struct Object_142F84CE0_7;
struct Object_142F84CE0_8;
struct Object_142F84CE0_9;
struct Object_142F84CE0_11
{
    char _unk0x00[0xC];
};
struct Object_142F84CE0_10
{
    void* _unk0x00[2];
};
struct Object_142F84CE0_9
{
    char _unk0x00[0xC];
};
struct Object_142F84CE0_8
{
    void* _unk0x00[2];
};
struct Object_142F84CE0_7
{
    char _unk0x00[0xC];
};
struct Object_142F84CE0_6
{
    void* _unk0x00[2];
};
struct Object_142F84CE0_5
{
    void* _unk0x00[8];
};
struct Object_142F84CE0_4
{
    char _unk0x00[0x40];
};
struct Object_142F84CE0_3
{
    char _unk0x00[0x6C];
    float f6C;                              // 0x6C
};
struct Object_142F84CE0_2
{
    char _unk0x00[0x174];
    float f174;                             // 0x174
    Object_142F84CE0_9 t178;                // 0x178
    Object_142F84CE0_11 t184;               // 0x184
    int n190;                               // 0x190
    float f194;                             // 0x194
    char _unk0x198[0x58];
    Object_142F84CE0_4 t1F0;                // 0x1F0
};
struct Object_142F84CE0_1
{
    bool* p00;                              // 0x00
    Object_142F84CE0_2* p08;                // 0x08
    Object_142F84CE0_3** p10;               // 0x10
    void** p18;                             // 0x18
};
struct Object_142F84CE0
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    Object_142F84CE0_11 t20;                // 0x20
    char _unk0x2C[0x14];
    float f40;                              // 0x40
    int n44;                                // 0x44
};

void* sub_000000014046D230(void*, void*);   // 0x000000014046D230
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001411104E0(void*, float, void*);   // 0x00000001411104E0
bool sub_0000000142EA7CC0(void*, void*);   // 0x0000000142EA7CC0
void* sub_0000000142F78CC0(void*, void*, float);   // 0x0000000142F78CC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F84CE0
void sub_0000000142F84CE0(Object_142F84CE0_1* pArg1, Object_142F84CE0* pArg2, D2Record141374A40Strc* pArg3)
{
    Object_142F84CE0* pLocal1 = pArg2;
    if (!*pArg1->p00)
    {
        *pArg1->p00 = (double)pLocal1->f18 > 0.0;
        pArg1->p08->f194 = pLocal1->f18;
        float fLocal2 = (*pArg1->p10)->f6C;
        void* pLocal3 = sub_00000001406E8540(pArg3);
        Object_142F84CE0_4 tLocal4;
        Object_142F84CE0_5 tLocal5;
        tLocal4 = *(Object_142F84CE0_4*)sub_0000000142F78CC0(&tLocal5, pLocal3, fLocal2);
        pArg1->p08->t1F0 = tLocal4;
        pArg1->p08->f174 = pArg2->f40;
        Object_142F84CE0_6 tLocal6;
        *(Vector4*)(&tLocal6) = *(Vector4*)pLocal1;
        Object_142F84CE0_7 tLocal7;
        Object_142F84CE0_8 tLocal8;
        tLocal7 = *(Object_142F84CE0_7*)sub_000000014046D230(&tLocal8, &tLocal6);
        Object_142F84CE0_9 tLocal9;
        Object_142F84CE0_10 tLocal10;
        tLocal9 = *(Object_142F84CE0_9*)sub_00000001411104E0(&tLocal10, pLocal1->f18, &tLocal7);
        pArg1->p08->t178 = tLocal9;
        pArg1->p08->t184 = pLocal1->t20;
        pArg1->p08->n190 = pArg2->n44;
        return;
    }
    sub_0000000142EA7CC0(pArg2, *pArg1->p18);
    LogWrite((char const*)"DirectLightShadows", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shadow_pass.cpp", 622, (char const*)"More than one directional light has been enabled to cast shadows, casting will be disabled for the additional directional lights");
}
