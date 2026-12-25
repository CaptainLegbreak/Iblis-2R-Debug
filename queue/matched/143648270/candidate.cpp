// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

typedef bool (*Fn_143648270)(void*);
struct Object_143648270;
struct Object_143648270_1;
struct Object_143648270_2;
struct Object_143648270_3;
struct Object_143648270_4;
struct Object_143648270_5;
struct Object_143648270_6;
struct Object_143648270_7;
struct Object_143648270_8;
struct Object_143648270_9;
struct Object_143648270_9
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_143648270_8
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143648270_7
{
    char _unk0x00[0x10];
};
struct Object_143648270_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
};
struct Object_143648270_5
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143648270_4
{
    void* _unk0x00[2];
};
struct Object_143648270_3
{
    void* _unk0x00[1];
};
struct Object_143648270_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_143648270_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_143648270
{
    Object_143648270_8* p00;                // 0x00
    char _unk0x08[0x20];
    Object_143648270_2* p28;                // 0x28
    char _unk0x30[0x10];
    unsigned long long n40;                 // 0x40
    unsigned long long n48;                 // 0x48
    char _unk0x50[0x30];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
};

int sub_00000001436182D0(void*, void*, int, unsigned char);   // 0x00000001436182D0
int sub_0000000143618370(void*, void*, unsigned char, void*);   // 0x0000000143618370
bool sub_0000000143649C80(void*, void*, void*, void*, void*, void*);   // 0x0000000143649C80
void sub_000000014364AC00(void*, void*);   // 0x000000014364AC00
int sub_000000014364B380(void*);   // 0x000000014364B380
void* sub_000000014364D3D0(void*);   // 0x000000014364D3D0
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0
void* sub_000000014364D5E0(void*, void*);   // 0x000000014364D5E0
void* sub_000000014364D9C0(void*, void*);   // 0x000000014364D9C0
void* sub_000000014364DAC0(void*, void*);   // 0x000000014364DAC0
void sub_000000014364DC50(void*);   // 0x000000014364DC50
void sub_000000014364DD00(void*);   // 0x000000014364DD00

// 0x0000000143648270
void sub_0000000143648270(Object_143648270* pArg1, unsigned long long nArg2, Fn_143648270 progressFunc, void* pArg4)
{
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT(progressFunc != nullptr);
    void* pLocal1;
    sub_000000014364DAC0(&pLocal1, &pArg1->n80);
    if (pArg1->n90 == 1)
    {
        sub_000000014364DC50(&pLocal1);
        return;
    }
    Object_143648270_1* pLocal2 = (Object_143648270_1*)sub_000000014364D3E0(pArg1->p28);
    if (!pLocal2->n02)
    {
        if (pLocal2->n03 == 5 || pArg1->n40 > nArg2)
            pLocal2->n02 = 1;
        ++pLocal2->n03;
        if (!pLocal2->n02)
        {
            sub_000000014364DC50(&pLocal1);
            return;
        }
    }
    unsigned long long nLocal3 = pArg1->n48;
    unsigned long long nLocal4 = pArg1->n40;
    if (nLocal4 + nLocal3 <= nArg2)
    {
        sub_000000014364DC50(&pLocal1);
        return;
    }
    pArg1->n91 = 1;
    sub_000000014364DC50(&pLocal1);
    Object_143648270_3 tLocal5;
    Object_143648270_4 tLocal6;
    sub_000000014364D5E0(&tLocal6, sub_000000014364D9C0(&tLocal5, pArg1));
    bool bLocal7 = sub_0000000143649C80(pArg1, (void*)nArg2, &nLocal3, (void*)nLocal4, progressFunc, pArg4);
    if (bLocal7)
    {
        sub_000000014364DD00(&tLocal6);
        return;
    }
    if (nLocal4 + nLocal3 > nArg2 && nLocal3 > 0)
    {
        sub_000000014364DD00(&tLocal6);
        return;
    }
    if (nLocal4 == 0)
    {
        sub_000000014364DD00(&tLocal6);
        return;
    }
    while (nLocal4 + nLocal3 > nArg2 && nLocal3 == 0)
    {
        void* pLocal8;
        sub_000000014364DAC0(&pLocal8, &pArg1->n80);
        Object_143648270_5* pLocal9 = (Object_143648270_5*)sub_000000014364D3E0(pArg1->p28);
        Object_143648270_6* pLocal10 = (Object_143648270_6*)sub_000000014364D3D0(&pArg1->p28->n1C);
        unsigned int nLocal11 = sub_000000014364B380(&pLocal9->n18);
        if (nLocal11 == -1)
        {
            pArg1->n40 = 0;
            sub_000000014364DC50(&pLocal8);
            break;
        }
        Object_143648270_6* pLocal12 = &pLocal10[(unsigned long long)nLocal11];
        Object_143648270_7 tLocal13;
        memcpy(&tLocal13, (const void*)(&pLocal12->n08), 9);
        void* pLocal14 = &pArg1->p00->n58;
        Object_143648270_9 tLocal15;
        int nLocal16 = sub_0000000143618370(pLocal14, &tLocal13, 0, &tLocal15);
        if (nLocal16 != 0)
        {
            if (nLocal16 == 2)
            {
                nLocal4 = pArg1->n40;
                nLocal3 = pArg1->n48;
                sub_000000014364AC00(pArg1, &tLocal13);
                sub_000000014364DC50(&pLocal8);
                continue;
            }
            sub_000000014364DC50(&pLocal8);
            break;
        }
        sub_000000014364AC00(pArg1, &tLocal13);
        pArg1->n40 -= (unsigned long long)tLocal15.n08;
        nLocal4 = pArg1->n40;
        nLocal3 = pArg1->n48;
        sub_000000014364DC50(&pLocal8);
        void* pLocal17 = &pArg1->p00->n58;
        sub_00000001436182D0(pLocal17, &tLocal13, 1, 0);
        if (!progressFunc(pArg4))
        {
            sub_000000014364DD00(&tLocal6);
            return;
        }
    }
    sub_000000014364DD00(&tLocal6);
}
