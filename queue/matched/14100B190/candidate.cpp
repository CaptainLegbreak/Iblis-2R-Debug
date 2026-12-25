// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1410006F0;
struct Object_1410006F0_1;
struct Object_141027D10;
struct Object_1410281B0;
struct Object_14100B190;
struct Object_14100B190_1;
struct Object_14100B190;
struct Object_14100B190_3;
struct Object_14100B190_4;
struct Object_14100B190;
struct Object_14100B190_6;
struct Object_14100B190;
struct Object_14100B190_8;
struct Object_14100B190;
struct Object_14100B190_10;
struct Object_14100B190;
struct Object_14100B190
{
    long long _unk0x00[8];
};
struct Object_14100B190_1
{
    void* _unk0x00[8];
};
struct Object_14100B190_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    __m128 n40;                         // 0x40
};
struct Object_14100B190_4
{
    void* _unk0x00[8];
};
struct Object_14100B190_6
{
    void* _unk0x00[8];
};
struct Object_14100B190_8
{
    void* _unk0x00[8];
};
struct Object_14100B190_10
{
    void* _unk0x00[8];
};

int sub_00000001403F2FF0();   // 0x00000001403F2FF0
float sub_00000001403F55E0(void*);   // 0x00000001403F55E0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_00000001410006F0(Object_1410006F0*, Object_1410006F0_1*);   // 0x00000001410006F0
void* sub_0000000141024670(void*);   // 0x0000000141024670
void* sub_0000000141027D10(void*, Object_141027D10*);   // 0x0000000141027D10
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void* bcTranspose44(void*, Object_1410281B0*);   // 0x00000001410281B0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
int sub_00000001414317D0();   // 0x00000001414317D0
float sub_00000001414528E0(void*);   // 0x00000001414528E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* bcMtx44_LH_Ortho(void*, float, float, float, float, float, float);   // 0x000000014379AA70

// 0x000000014100B190
void* sub_000000014100B190(void* pArg1, int nArg2)
{
    int nLocal2;
    int nLocal1;
    sub_00000001410006F0((Object_1410006F0*)(&nLocal1), (Object_1410006F0_1*)(&nLocal2));
    Object_14100B190_3 tLocal13;
    if (!nArg2)
    {
        int nLocal3 = sub_00000001414317D0();
        float fLocal4 = (float)nLocal3;
        float fLocal5 = 1.0f - sub_00000001403F55E0(sub_0000000142B78350());
        int nLocal6 = (int)(sub_00000001414528E0(sub_0000000141024670(sub_000000014107FCD0())) * fLocal4) / (nLocal3 << 1);
        float fLocal7 = (float)sub_00000001403F2FF0() / 800.0f;
        int nLocal8 = (int)(fLocal7 * fLocal5 * (float)nLocal1 * fLocal4) / nLocal3;
        int nLocal9 = (int)(fLocal5 * (float)nLocal1 * fLocal4) / (nLocal3 << 1);
        int nLocal10 = (int)(fLocal5 * (float)nLocal2 * fLocal4) / (nLocal3 << 1);
        Object_14100B190_1 tLocal11;
        Object_14100B190 tLocal12;
        tLocal12 = *(Object_14100B190*)bcMtx44_LH_Ortho(&tLocal11, (float)(nLocal9 + nLocal8), (float)(nLocal1 - nLocal9 + nLocal8), (float)(nLocal10 - nLocal6), (float)(nLocal2 - nLocal10 - nLocal6), 0.0f, 1.0f);
        *(Object_14100B190*)(&tLocal13.n10) = tLocal12;
    }
    else
    {
        Object_14100B190_4 tLocal14;
        Object_14100B190 tLocal15;
        tLocal15 = *(Object_14100B190*)bcMtx44_LH_Ortho(&tLocal14, -0.5f * (float)nLocal1, 0.5f * (float)nLocal1, -0.5f * (float)nLocal2, 0.5f * (float)nLocal2, 0.0f, 1.0f);
        *(Object_14100B190*)(&tLocal13.n10) = tLocal15;
        __m128 nLocal16 = bcVecSet(1.0f, 1.0f, 0.0f, 0.0f);
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = tLocal13.n40;
        __m128 nLocal19 = sub_00000001406EA9F0(&nLocal18, &nLocal17);
        tLocal13.n40 = nLocal19;
    }
    tLocal13.f00 = 1.0f;
    tLocal13.f04 = -1.0f;
    tLocal13.f08 = 1.0f;
    Object_14100B190 tLocal21;
    Object_14100B190_6 tLocal20;
    tLocal21 = *(Object_14100B190*)sub_0000000141027D10(&tLocal20, (Object_141027D10*)(&tLocal13));
    Object_14100B190 tLocal23;
    Object_14100B190_8 tLocal22;
    tLocal23 = *(Object_14100B190*)sub_0000000141027E40(&tLocal22, &tLocal21, &tLocal13.n10);
    Object_14100B190 tLocal25;
    Object_14100B190_10 tLocal24;
    tLocal25 = *(Object_14100B190*)bcTranspose44(&tLocal24, (Object_1410281B0*)(&tLocal23));
    *(Object_14100B190*)(&tLocal13.n10) = tLocal25;
    *(Object_14100B190*)pArg1 = *(Object_14100B190*)(&tLocal13.n10);
    return pArg1;
}
