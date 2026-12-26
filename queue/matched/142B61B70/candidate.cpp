// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

enum class S8 : signed char {};
struct Object_1414EBCC0_2;
struct Object_1414EBD30_2;
struct Object_1414EBF30_1;
struct Object_1414EC020_1;
struct Object_142A4BA50_1;
struct Object_142A4BD70_1;
struct Object_142E8ABE0_1;
struct Object_142E8AC90_1;
struct Object_14402DFA0;
struct Object_142B61B70;
struct Object_142B61B70_1;
struct Object_142B61B70_2;
struct Object_142B61B70_3;
struct Object_142B61B70_4;
struct Object_142B61B70_5;
struct Object_142B61B70_6;
struct Object_142B61B70_7;
struct Object_142B61B70
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142B61B70_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    char n04;                           // 0x04
};
struct Object_142B61B70_2
{
    __m128 n00;                         // 0x00
};
struct Object_142B61B70_3
{
    Object_142B61B70_2* p00;            // 0x00
    Object_142B61B70_4* p08;            // 0x08
    Object_142B61B70_5* p10;            // 0x10
    Object_142B61B70_7* p18;            // 0x18
};
struct Object_142B61B70_4
{
    float f00;                          // 0x00
};
struct Object_142B61B70_5
{
    void* p00;                          // 0x00
};
struct Object_142B61B70_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA9];
    unsigned char nAA;                  // 0xAA
    unsigned char nAB;                  // 0xAB
};
struct Object_142B61B70_7
{
    char n00;                           // 0x00
};

extern unsigned char g_00000001479365AD;   // 0x00000001479365AD
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void* sub_000000014128D520(void*, int);   // 0x000000014128D520
void* sub_000000014128D7F0(void*, int);   // 0x000000014128D7F0
void sub_00000001414EBCC0(Object_1414EBCC0_2*, int, void*);   // 0x00000001414EBCC0
void sub_00000001414EBD30(Object_1414EBD30_2*, int, void*);   // 0x00000001414EBD30
void sub_00000001414EBF30(Object_1414EBF30_1*, int, void*);   // 0x00000001414EBF30
void sub_00000001414EC020(Object_1414EC020_1*, int, void*);   // 0x00000001414EC020
void* sub_00000001417A8E40(void*, int);   // 0x00000001417A8E40
void* sub_00000001417A8EB0(void*, int);   // 0x00000001417A8EB0
void sub_0000000142A4BA50(Object_142A4BA50_1*, int, void*);   // 0x0000000142A4BA50
void sub_0000000142A4BD70(Object_142A4BD70_1*, int, void*);   // 0x0000000142A4BD70
void* sub_0000000142B60A40(void*, int);   // 0x0000000142B60A40
void* sub_0000000142B60AB0(void*, int);   // 0x0000000142B60AB0
void* sub_0000000142E88F70(void*, void*, unsigned char, unsigned char);   // 0x0000000142E88F70
void sub_0000000142E8ABE0(void*, int*, Object_142E8ABE0_1*);   // 0x0000000142E8ABE0
void sub_0000000142E8AC90(void*, int*, Object_142E8AC90_1*);   // 0x0000000142E8AC90
bool sub_000000014402DFA0(Object_14402DFA0*, __m128, float, unsigned char);   // 0x000000014402DFA0
// iblis: differs a struct is passed by value

// 0x0000000142B61B70
void sub_0000000142B61B70(Object_142B61B70_3* pArg1, int nArg2, void* pArg3, Object_142B61B70* pArg4)
{
    void* pLocal1 = &pArg4->n40;
    Object_142B61B70_1 tLocal2;
    tLocal2.n00 = (unsigned char)sub_000000014402DFA0((Object_14402DFA0*)pLocal1, pArg1->p00->n00, pArg1->p08->f00, g_00000001479365AD);
    if (!tLocal2.n00)
    {
        void* pLocal3 = pArg1->p10->p00;
        void* pLocal4 = sub_0000000140672C60(pLocal3, nArg2);
        if (pLocal4)
        {
            sub_0000000142A4BD70((Object_142A4BD70_1*)pLocal4, nArg2, pArg1->p10->p00);
            void* pLocal5 = pArg1->p10->p00;
            void* pLocal6 = sub_000000014128D7F0(pLocal5, nArg2);
            if (pLocal6)
            {
                sub_00000001414EBF30((Object_1414EBF30_1*)pLocal6, nArg2, pArg1->p10->p00);
            }
            void* pLocal7 = pArg1->p10->p00;
            void* pLocal8 = sub_0000000142B60A40(pLocal7, nArg2);
            if (pLocal8)
            {
                sub_00000001414EBCC0((Object_1414EBCC0_2*)pLocal8, nArg2, pArg1->p10->p00);
            }
        }
        else
        {
            void* pLocal9 = pArg1->p10->p00;
            void* pLocal10 = sub_000000014105E880(pLocal9, nArg2);
            if (pLocal10)
            {
                sub_0000000142E8ABE0(pArg1->p10->p00, &nArg2, (Object_142E8ABE0_1*)pLocal10);
            }
        }
        return;
    }
    void* pLocal11 = pArg1->p10->p00;
    Object_142B61B70_6* pLocal12 = (Object_142B61B70_6*)sub_000000014128D520(pLocal11, nArg2);
    if (pLocal12)
    {
        sub_0000000142E88F70(&tLocal2.n04, &pLocal12->n00, pLocal12->nAA, pLocal12->nAB);
        if (*(S8*)&tLocal2.n04 <= *(S8*)&pArg1->p18->n00)
        {
            sub_0000000142A4BA50((Object_142A4BA50_1*)pLocal12, nArg2, pArg1->p10->p00);
            void* pLocal13 = pArg1->p10->p00;
            void* pLocal14 = sub_00000001417A8E40(pLocal13, nArg2);
            if (pLocal14)
            {
                sub_00000001414EC020((Object_1414EC020_1*)pLocal14, nArg2, pArg1->p10->p00);
            }
            void* pLocal15 = pArg1->p10->p00;
            void* pLocal16 = sub_00000001417A8EB0(pLocal15, nArg2);
            if (pLocal16)
            {
                sub_00000001414EBD30((Object_1414EBD30_2*)pLocal16, nArg2, pArg1->p10->p00);
            }
        }
        return;
    }
    void* pLocal17 = pArg1->p10->p00;
    void* pLocal18 = sub_0000000142B60AB0(pLocal17, nArg2);
    if (pLocal18)
    {
        sub_0000000142E8AC90(pArg1->p10->p00, &nArg2, (Object_142E8AC90_1*)pLocal18);
    }
}
