// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1414C4DB0;
struct Object_1414A19C0;
struct Object_1414A19C0_1;
struct Object_1414A19C0_2;
struct Object_1414A19C0_3;
struct Object_1414A19C0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_1414A19C0_1
{
    void* _unk0x00[3];
};
struct Object_1414A19C0_2
{
    void* _unk0x00[3];
};
struct Object_1414A19C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
float sub_0000000141119D30(void*);   // 0x0000000141119D30
bool sub_00000001414C48A0(void*, void*);   // 0x00000001414C48A0
void* sub_00000001414C4DB0(Object_1414C4DB0*, void*);   // 0x00000001414C4DB0
void* sub_00000001414C6360(void*);   // 0x00000001414C6360
void* sub_00000001414D4AE0(void*, void*);   // 0x00000001414D4AE0
void sub_00000001414D5310(void*, void*, void*);   // 0x00000001414D5310
void sub_000000014185B6C0(void*, void*);   // 0x000000014185B6C0

// 0x00000001414A19C0
void* sub_00000001414A19C0(Object_1414A19C0* pArg1, unsigned short nArg2, unsigned short nArg3)
{
    int nLocal3;
    void* pLocal2 = &nLocal3;
    ((unsigned short*)pLocal2)[0] = nArg2;
    ((unsigned short*)pLocal2)[1] = nArg3;
    void* pLocal4 = &pArg1->nC0;
    Object_1414A19C0_1 tLocal5;
    sub_00000001414D5310(pLocal4, &tLocal5, &nLocal3);
    void* pLocal6 = &pArg1->nC0;
    Object_1414A19C0_2 tLocal7;
    if (sub_00000001414C48A0(&tLocal5, sub_00000001414D4AE0(pLocal6, &tLocal7)))
    {
        return &((Object_1414A19C0_3*)sub_00000001414C6360(&tLocal5))->n08;
    }
    else
    {
        float fLocal8 = 10.0f * (float)nArg2 * 0.5f;
        float fLocal9 = 10.0f * (float)nArg3 * 0.5f;
        unsigned short nLocal10;
        sub_0000000140947140(&nLocal10, (void*)"Floor Polytope Data", (void*)"Physics");
        void* pLocal11 = &pArg1->nC0;
        void* pLocal12 = sub_00000001414C4DB0((Object_1414C4DB0*)pLocal11, &nLocal3);
        __m128 nLocal13 = bcVecSet(fLocal8, sub_0000000141119D30(pArg1), fLocal9, 0.0f);
        __m128 nLocal14 = nLocal13;
        sub_000000014185B6C0(pLocal12, &nLocal14);
        void* pLocal1 = pLocal12;
        sub_0000000140948F80(&nLocal10);
        return pLocal1;
    }
}
