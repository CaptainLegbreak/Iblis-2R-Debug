// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418FB500;
struct Object_1418FB850_2;
struct Object_1418FB950;
struct Object_1418FB950_1;
struct Object_1418FB950_2;
struct Object_1418FB950_3;
struct Object_1418FB950_4;
struct Object_1418FB950
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x40];
    __m128 n50;                         // 0x50
    char _unk0x60[0x4];
    int n64;                            // 0x64
};
struct Object_1418FB950_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1418FB950_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1418FB950_3
{
    char _unk0x00[0xCAC];
    float fCAC;                         // 0xCAC
};
struct Object_1418FB950_4
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
};

bool dmGT(void*, void*);   // 0x0000000141804650
float sub_00000001418FB0F0(void*, void*);   // 0x00000001418FB0F0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001418FB500(Object_1418FB850_2*, Object_1418FB500*);   // 0x00000001418FB500

// 0x00000001418FB950
bool sub_00000001418FB950(Object_1418FB950_3* pArg1, Object_1418FB950* pArg2, int nArg3)
{
    Object_1418FB950_1* pLocal1 = (Object_1418FB950_1*)pArg2->p08;
    unsigned char nLocal2 = 0;
    do
    {
        Object_1418FB950_2* pLocal3 = (Object_1418FB950_2*)pLocal1->p28;
        Object_1418FB950_4* pLocal4 = (Object_1418FB950_4*)pLocal3->p10;
        unsigned char nLocal5 = 0;
        float fLocal6 = sub_00000001418FB0F0(pArg1, pLocal1);
        float fLocal7 = sub_00000001418FB0F0(pArg1, pLocal3);
        if (nArg3 == 1)
        {
            if (fLocal6 > -pArg1->fCAC || fLocal7 > -pArg1->fCAC)
            {
                nLocal5 = 1;
            }
        }
        else
        {
            __m128 nLocal8 = pLocal4->n50;
            __m128 nLocal9 = pArg2->n50;
            if (dmGT(&nLocal9, &nLocal8))
            {
                if (fLocal6 > -pArg1->fCAC)
                {
                    nLocal5 = 1;
                }
                else
                {
                    if (fLocal7 > -pArg1->fCAC)
                    {
                        nLocal2 = 1;
                    }
                }
            }
            else
            {
                if (fLocal7 > -pArg1->fCAC)
                {
                    nLocal5 = 1;
                }
                else
                {
                    if (fLocal6 > -pArg1->fCAC)
                    {
                        nLocal2 = 1;
                    }
                }
            }
        }
        if (nLocal5)
        {
            sub_00000001418FB500((Object_1418FB850_2*)pArg1, (Object_1418FB500*)pLocal1);
            return true;
        }
        pLocal1 = (Object_1418FB950_1*)pLocal1->p20;
    } while (pLocal1 != pArg2->p08);
    if (nLocal2)
    {
        pArg2->n64 = 3;
    }
    return false;
}
