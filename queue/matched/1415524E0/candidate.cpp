// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct D2PhysicsPartialRagdollSkeleton;
struct Object_1415524E0;
struct Object_1415524E0_1;
struct Object_1415524E0_10;
struct Object_1415524E0_11;
struct Object_1415524E0_12;
struct Object_1415524E0_13;
struct Object_1415524E0_14;
struct Object_1415524E0_15;
struct Object_1415524E0_2;
struct Object_1415524E0_3;
struct Object_1415524E0_4;
struct Object_1415524E0_5;
struct Object_1415524E0_6;
struct Object_1415524E0_7;
struct Object_1415524E0_8;
struct Object_1415524E0_9;
struct Object_1415524E0_15
{
    void* _unk0x00[6];
};
struct Object_1415524E0_14
{
    void* _unk0x00[6];
};
struct Object_1415524E0_13
{
    char _unk0x00[0x30];
};
struct Object_1415524E0_12
{
    void* _unk0x00[8];
};
struct Object_1415524E0_11
{
    char _unk0x00[0x40];
};
struct Object_1415524E0_10
{
    char _unk0x00[0x40];
};
struct Object_1415524E0_9
{
    char _unk0x00[0x50];
    Object_1415524E0_10 t50;                // 0x50
    char _unk0x90[0x14];
};
#pragma pack(push, 1)
struct Object_1415524E0_8
{
    char _unk0x00[0xC];
    Object_1415524E0_9* p0C;                // 0x0C
};
#pragma pack(pop)
struct Object_1415524E0_7
{
    void* _unk0x00[8];
};
struct Object_1415524E0_6
{
    char _unk0x00[0x40];
};
struct Object_1415524E0_5
{
    void* _unk0x00[2];
};
struct Object_1415524E0_4
{
    void* _unk0x00[2];
};
struct Object_1415524E0_3
{
    void* _unk0x00[2];
};
struct Object_1415524E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_1415524E0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_1415524E0
{
    void* _unk0x00[2];
};
struct D2PhysicsPartialRagdollSkeleton
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    char _unk0x18[0x30];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x14];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x2F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x2DF];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x19F];
    unsigned char n530;                     // 0x530
    char _unk0x531[0x19F];
    unsigned char n6D0;                     // 0x6D0
};

extern char g_0000000145F6CEE0[];   // 0x0000000145F6CEE0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
void* sub_000000014154B4C0(void*, void*, void*);   // 0x000000014154B4C0
void* bcTranspose34(void*, void*);   // 0x000000014154B610
void* sub_0000000141554D30(void*);   // 0x0000000141554D30
void* sub_00000001415551A0(void*, void*);   // 0x00000001415551A0
void* sub_00000001415553C0(void*, void*);   // 0x00000001415553C0
void* sub_0000000141555430(void*, void*);   // 0x0000000141555430
void sub_000000014184C910(void*, void*, void*, float);   // 0x000000014184C910
void sub_000000014184C950(void*, float);   // 0x000000014184C950
void sub_000000014184C980(void*, void*, void*);   // 0x000000014184C980
void* sub_0000000142F67500(void*, int);   // 0x0000000142F67500
int sub_0000000142F68220(void*, int);   // 0x0000000142F68220
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x00000001415524E0
void Step(D2PhysicsPartialRagdollSkeleton* pArg1, float fArg2)
{
    Object_1415524E0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F6CEE0, 1);
    if (pArg1->p48)
    {
        Object_1415524E0_1 tLocal2;
        sub_0000000141554D30(&tLocal2);
        tLocal2.p00 = pArg1->p50;
        tLocal2.p08 = pArg1->p58;
        tLocal2.p10 = pArg1->p60;
        tLocal2.n18 = pArg1->n68;
        float fLocal3 = 0.06666667f;
        fArg2 = *(float*)sub_00000001405EDAB0(&fArg2, &fLocal3);
        sub_000000014184C910(pArg1->p48, &tLocal2, &pArg1->n80, fArg2);
        sub_000000014184C950(pArg1->p48, fArg2);
        sub_000000014184C980(pArg1->p48, &pArg1->p50, &pArg1->n80);
        void* pLocal4 = pArg1->p10;
        int* pLocal5 = (int*)sub_0000000142F67500(pLocal4, 0);
        void* pLocal6 = pArg1->p10;
        int boneCount = sub_0000000142F68220(pLocal6, 0);
        for (long long nLocal7 = 0; (unsigned long long)nLocal7 < (long long)boneCount; ++nLocal7)
        {
            void* pLocal8 = &pArg1->nB0;
            Object_1415524E0_2* pLocal9 = (Object_1415524E0_2*)sub_00000001415551A0(pLocal8, (void*)nLocal7);
            Object_1415524E0_3 tLocal10;
            *(Vector4*)(&tLocal10) = *(Vector4*)(&pLocal9->n20);
            Object_1415524E0_4 tLocal11;
            *(Vector4*)(&tLocal11) = *(Vector4*)(&pLocal9->n10);
            Object_1415524E0_5 tLocal12;
            *(Vector4*)(&tLocal12) = *(Vector4*)pLocal9;
            Object_1415524E0_6 tLocal13;
            Object_1415524E0_7 tLocal14;
            tLocal13 = *(Object_1415524E0_6*)bcMtx44_Transform(&tLocal14, &tLocal12, &tLocal11, &tLocal10);
            void* pLocal15 = &pArg1->n6D0;
            *(Object_1415524E0_6*)sub_0000000141555430(pLocal15, (void*)nLocal7) = tLocal13;
        }
        Object_1415524E0_8* pLocal16 = (Object_1415524E0_8*)sub_000000014154ACA0(sub_0000000141384520(&pArg1->n00));
        for (long long nLocal17 = 0; (unsigned long long)nLocal17 < (long long)boneCount; ++nLocal17)
        {
            int targetIndex = pLocal5[nLocal17];
#line 402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsPartialRagdollSkeleton.cpp"
            D2_ASSERT(targetIndex < boneCount);
            Object_1415524E0_9* pLocal18 = &pLocal16->p0C[targetIndex];
            Object_1415524E0_10 tLocal19;
            tLocal19 = pLocal18->t50;
            void* pLocal20 = &pArg1->n6D0;
            Object_1415524E0_11 tLocal21;
            Object_1415524E0_12 tLocal22;
            tLocal21 = *(Object_1415524E0_11*)sub_000000014154B4C0(&tLocal22, sub_0000000141555430(pLocal20, (void*)(long long)targetIndex), &tLocal19);
            Object_1415524E0_13 tLocal23;
            Object_1415524E0_14 tLocal24;
            tLocal23 = *(Object_1415524E0_13*)bcTranspose34(&tLocal24, &tLocal21);
            void* pLocal25 = &pArg1->n390;
            Object_1415524E0_15 tLocal26;
            tLocal26 = *(Object_1415524E0_15*)sub_00000001415553C0(pLocal25, (void*)nLocal17);
            void* pLocal27 = &pArg1->n530;
            *(Object_1415524E0_15*)sub_00000001415553C0(pLocal27, (void*)nLocal17) = tLocal26;
            void* pLocal28 = &pArg1->n390;
            *(Object_1415524E0_13*)sub_00000001415553C0(pLocal28, (void*)nLocal17) = tLocal23;
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
