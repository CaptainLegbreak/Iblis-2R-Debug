// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141832510;
struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_1418A7BE0;
struct Object_1418A66E0;
struct Object_1418A66E0_1;
struct Object_1418A66E0_2;
struct Object_1418A66E0_2;
struct Object_1418A66E0_2;
struct Object_1418A66E0_5;
struct Object_1418A66E0_6;
struct Object_1418A66E0_7;
struct Object_1418A66E0_8;
struct Object_1418A66E0_9;
struct Object_1418A66E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_1418A66E0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A66E0_2
{
    __m128 _unk0x00;
    __m128 _unk0x10;
};
struct Object_1418A66E0_5
{
    long long _unk0x00[4];
};
struct Object_1418A66E0_6
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418A66E0_7
{
    int n00;                            // 0x00
};
struct Object_1418A66E0_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1418A66E0_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};

struct Object_1418A7850
{
    int sub_00000001418A7850();   // 0x00000001418A7850
    void* _unk0x00[1];
};
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
void sub_000000014187ED80(Object_14187ED80_2*, Object_14187ED80_1*, Object_14187ED80*);   // 0x000000014187ED80
void sub_00000001418A7BE0(Object_1418A7BE0*, int);   // 0x00000001418A7BE0
float sub_00000001418AF9B0(void*);   // 0x00000001418AF9B0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001418A66E0
void sub_00000001418A66E0(Object_1418A66E0* pArg1)
{
    void* pLocal1 = sub_00000001417D4D50((int)((long long)pArg1->n0C << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp", 0x512, (void*)"dmDynamicTree::RebuildBottomUp");
    memset(pLocal1, 0, (long long)pArg1->n0C << 2);
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n08; ++nLocal3)
    {
        if (((Object_1418A66E0_1*)pArg1->p00)[nLocal3].n34 < 0)
        {
            continue;
        }
        if (sub_0000000141832510((Object_141832510*)((Object_1418A66E0_1*)pArg1->p00 + nLocal3)))
        {
            ((Object_1418A66E0_1*)pArg1->p00)[nLocal3].n28 = -1;
            ((int*)pLocal1)[nLocal2] = nLocal3;
            ++nLocal2;
        }
        else
        {
            sub_00000001418A7BE0((Object_1418A7BE0*)pArg1, nLocal3);
        }
    }
    while (nLocal2 > 1)
    {
        float fLocal4 = 3.402823466e+38f;
        int nLocal5 = -1;
        int nLocal6 = -1;
        int nLocal7 = 0;
        for (; nLocal7 < nLocal2; ++nLocal7)
        {
            Object_1418A66E0_2 tLocal8;
            tLocal8 = *(Object_1418A66E0_2*)((Object_1418A66E0_1*)pArg1->p00 + ((int*)pLocal1)[nLocal7]);
            int nLocal9 = nLocal7 + 1;
            for (; nLocal9 < nLocal2; ++nLocal9)
            {
                Object_1418A66E0_2 tLocal10;
                tLocal10 = *(Object_1418A66E0_2*)((Object_1418A66E0_1*)pArg1->p00 + ((int*)pLocal1)[nLocal9]);
                Object_1418A66E0_5 tLocal11;
                sub_000000014187ED80((Object_14187ED80_2*)(&tLocal11), (Object_14187ED80_1*)(&tLocal8), (Object_14187ED80*)(&tLocal10));
                float fLocal12 = sub_00000001418AF9B0(&tLocal11);
                if (fLocal4 > fLocal12)
                {
                    nLocal5 = nLocal7;
                    nLocal6 = nLocal9;
                    fLocal4 = fLocal12;
                }
            }
        }
        int nLocal13 = ((int*)pLocal1)[nLocal5];
        int nLocal14 = ((int*)pLocal1)[nLocal6];
        Object_1418A66E0_8* pLocal15 = (Object_1418A66E0_8*)((Object_1418A66E0_1*)pArg1->p00 + nLocal13);
        Object_1418A66E0_9* pLocal16 = (Object_1418A66E0_9*)((Object_1418A66E0_1*)pArg1->p00 + nLocal14);
        int nLocal17 = ((Object_1418A7850*)pArg1)->sub_00000001418A7850();
        Object_1418A66E0_6* pLocal18 = (Object_1418A66E0_6*)((Object_1418A66E0_1*)pArg1->p00 + nLocal17);
        pLocal18->n2C = nLocal13;
        pLocal18->n30 = nLocal14;
        pLocal18->n34 = ((Object_1418A66E0_7*)sub_00000001404AA3B0((int*)(&pLocal15->n34), (int*)(&pLocal16->n34)))->n00 + 1;
        void* pLocal19 = pLocal18;
        sub_000000014187ED80((Object_14187ED80_2*)pLocal19, (Object_14187ED80_1*)(&pLocal15->n00), (Object_14187ED80*)(&pLocal16->n00));
        pLocal18->n28 = -1;
        pLocal15->n28 = nLocal17;
        pLocal16->n28 = nLocal17;
        ((int*)pLocal1)[nLocal6] = ((int*)pLocal1)[nLocal2 - 1];
        ((int*)pLocal1)[nLocal5] = nLocal17;
        --nLocal2;
    }
    pArg1->n14 = ((int*)pLocal1)[0];
    FreeMemory_140727C50(pLocal1);
}
