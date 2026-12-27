// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>
#include "D2Common/CmnRand.h"

struct D2Record141374A40Strc;
struct Object_14046D230_2;
struct Object_14101FBF0;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_14143FC70;
struct Object_14143FC70_2;
struct Object_1414A0710_1;
struct Object_1414A0710_3;
struct Object_1414A0900;
struct Object_1414A0900_1;
struct Object_1414A0900_2;
struct Object_1414A0900_3;
struct Object_1414A0900_4;
struct Object_1414A0900_5;
struct Object_1414A0900_6;
struct Object_1414A0900_7;
struct Object_1414A0900_5;
struct Object_1414A0900_9;
struct Object_1414A0900_5;
struct Object_1414A0900_11;
struct Object_1414A0900_5;
struct Object_1414A0900_13;
struct Object_1414A0900_5;
struct Object_1414A0900_15;
struct Object_1414A0900_16;
struct Object_1414A0900_17;
struct Object_1414A0900_17;
struct Object_1414A0900
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1414A0900_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1414A0900_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};
struct Object_1414A0900_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_1414A0900_4
{
    float f00;                          // 0x00
};
struct Object_1414A0900_5
{
    int _unk0x00[3];
};
struct Object_1414A0900_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1414A0900_7
{
    void* _unk0x00[2];
};
struct Object_1414A0900_9
{
    void* _unk0x00[2];
};
struct Object_1414A0900_11
{
    void* _unk0x00[2];
};
struct Object_1414A0900_13
{
    void* _unk0x00[2];
};
struct Object_1414A0900_15
{
    __m128 n00;                         // 0x00
};
struct Object_1414A0900_16
{
    void* _unk0x00[2];
};
struct Object_1414A0900_17
{
    long long _unk0x00[26];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140534A50(void*, float, void*);   // 0x0000000140534A50
void* GetEntities(void*);   // 0x00000001406806C0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_000000014101FBF0(Object_14101FBF0*, Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
void* GetTransform(void*, int);   // 0x000000014105E810
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
void* get(void*, int);   // 0x00000001410EEA60
bool sub_0000000141254C90(void*, int);   // 0x0000000141254C90
void* sub_000000014128D860(void*, int);   // 0x000000014128D860
void* sub_000000014143FC70(Object_14143FC70*, Object_14143FC70_2*);   // 0x000000014143FC70
void* sub_000000014149D1E0();   // 0x000000014149D1E0
unsigned char sub_00000001414A0710(Object_1414A0710_1*, Object_1414A0710_3*, float, float);   // 0x00000001414A0710
void sub_00000001414A0F10(void*, int, void*, void*);   // 0x00000001414A0F10
void* sub_00000001414B6AD0(void*, int);   // 0x00000001414B6AD0
void* sub_00000001414BC8A0(void*, int);   // 0x00000001414BC8A0
void* sub_00000001414DADB0(void*, void*);   // 0x00000001414DADB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001414DAF60(void**);   // 0x00000001414DAF60
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000142A4D280(void*, int);   // 0x0000000142A4D280

// 0x00000001414A0900
void sub_00000001414A0900(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1414A0900_3* pLocal2 = (Object_1414A0900_3*)sub_00000001414BC8A0(pLocal1, nArg3);
    void* pLocal3 = GetEntities(pArg2);
    void* pLocal4 = pLocal3;
    Object_1414A0900* pLocal5 = (Object_1414A0900*)sub_00000001410784E0(pLocal4);
    void* pLocal6 = sub_000000014107A060(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1414A0900*)(&pLocal5->n04))
    {
        int nLocal7 = pLocal5->n00;
        while (sub_0000000141254C90(pLocal1, nLocal7))
        {
            sub_0000000142A4D280(pLocal1, nLocal7);
        }
        Object_1414A0900_1* pLocal8 = (Object_1414A0900_1*)sub_000000014128D860(pLocal1, nLocal7);
        if (pLocal8)
        {
            sub_00000001414DAF60((void**)(&pLocal8->n00));
            if (pLocal2)
            {
                Object_1414A0900_2 tLocal9;
                tLocal9.n00 = (int)(long long)(&((char*)pArg2)[(unsigned int)nLocal7]);
                if (pLocal2->f20 > 0.0f)
                {
                    Object_1414A0900_4* pLocal10 = (Object_1414A0900_4*)sub_00000001414B6AD0(pLocal1, nLocal7);
                    float fLocal11 = (float)(unsigned int)((void*)sub_0000000140490FC0((D2SeedStrc*)(&tLocal9), 0x8000, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"), 0x75D)) / 32768.0f;
                    float fLocal12 = pLocal2->f20 + fLocal11 * pLocal2->f24;
                    pLocal10->f00 = fLocal12;
                }
                if (!pLocal2->n00 && !pLocal2->n28)
                {
                    float fLocal13 = (float)(unsigned int)((void*)sub_0000000140490FC0((D2SeedStrc*)(&tLocal9), 0x8000, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"), 0x765)) / 16384.0f - 1.0f;
                    float fLocal14 = pLocal2->f18 + fLocal13 * pLocal2->f1C;
                    *(Object_1414A0900_5*)(&tLocal9.n10) = *(Object_1414A0900_5*)(&pLocal2->n0C);
                    if (pLocal2->n08)
                    {
                        void* pLocal15 = GetTransform(pLocal1, nLocal7);
                        if (pLocal15)
                        {
                            __m128 nLocal16 = ((Object_1414A0900_6*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal15))->n30;
                            Object_1414A0900_5 tLocal18;
                            Object_1414A0900_7 tLocal17;
                            tLocal18 = *(Object_1414A0900_5*)sub_000000014046D230((Object_14046D230_2*)(&tLocal17), &nLocal16);
                            Object_1414A0900_9 tLocal19;
                            Object_1414A0900_5 tLocal20;
                            tLocal20 = *(Object_1414A0900_5*)sub_000000014101FBF0((Object_14101FBF0*)(&tLocal19), (Object_14101FBF0_1*)(&tLocal18), (Object_14101FBF0_2*)pArg4);
                            *(Object_1414A0900_5*)(&tLocal9.n10) = tLocal20;
                        }
                    }
                    void* pLocal21 = sub_000000014149D1E0();
                    Object_1414A0900_11 tLocal22;
                    Object_1414A0900_5 tLocal23;
                    tLocal23 = *(Object_1414A0900_5*)sub_000000014143FC70((Object_14143FC70*)(&tLocal22), (Object_14143FC70_2*)(&tLocal9.n10));
                    Object_1414A0900_5 tLocal25;
                    Object_1414A0900_13 tLocal24;
                    tLocal25 = *(Object_1414A0900_5*)sub_0000000140534A50(&tLocal24, fLocal14, &tLocal23);
                    __m128 nLocal26 = sub_000000014046D2F0(&tLocal25);
                    void* pLocal27 = pLocal8;
                    Object_1414A0900_16 tLocal29;
                    __m128 nLocal28 = ((Object_1414A0900_15*)sub_00000001414DADB0(pLocal27, &tLocal29))->n00;
                    __m128 nLocal30 = nLocal26;
                    __m128 nLocal31 = nLocal28;
                    sub_00000001414A0F10(pLocal21, nLocal7, &nLocal31, &nLocal30);
                }
            }
        }
    }
    if (pLocal2)
    {
        if (pLocal2->n00 && !pLocal2->n28)
        {
            Object_1414A0900_17 tLocal32;
            tLocal32 = *(Object_1414A0900_17*)get(pLocal1, nArg3);
            void* pLocal33 = sub_000000014149D1E0();
            float fLocal34 = pLocal2->f18;
            float fLocal35 = pLocal2->f04;
            __m128 nLocal36 = ((Object_1414A0900_6*)sub_00000001406E8540((D2Record141374A40Strc*)(&tLocal32)))->n30;
            __m128 nLocal37 = nLocal36;
            sub_00000001414A0710((Object_1414A0710_1*)pLocal33, (Object_1414A0710_3*)(&nLocal37), fLocal35, fLocal34);
        }
        pLocal2->n28 = 1;
    }
}
