// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418F5600;
struct Object_1418FAC90_1;
struct Object_1418FC120;
struct Object_1418FC290;
struct Object_1418FC290_1;
struct Object_1418FC290_2;
struct Object_1418FC290_3;
struct Object_1418FC290_4;
struct Object_1418FC290_5;
struct Object_1418FC290
{
    char _unk0x00[0x450];
    int n450;                           // 0x450
    char _unk0x454[0x4];
    long long a458[256];
    int nC58;                           // 0xC58
    char _unk0xC5C[0x4];
    void* pC60;                         // 0xC60
    char _unk0xC68[0x8];
    void* pC70;                         // 0xC70
};
struct Object_1418FC290_1
{
    float f00;                          // 0x00
    int _unk0x04;
    Object_1418FC290_4* p08;            // 0x08
    void* p10;                          // 0x10
    Object_1418FC290_3* p18;            // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[1];
};
struct Object_1418FC290_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    __m128 n30;                         // 0x30
};
struct Object_1418FC290_3
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
};
struct Object_1418FC290_4
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
};
struct Object_1418FC290_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

struct Object_1418FBD50
{
    void sub_00000001418FBD50(void*);   // 0x00000001418FBD50
    void* _unk0x00[1];
};
void sub_000000014185FED0(void*);   // 0x000000014185FED0
void sub_00000001418F5600(Object_1418F5600*);   // 0x00000001418F5600
void sub_00000001418FAC90(void*, Object_1418FAC90_1*);   // 0x00000001418FAC90
void sub_00000001418FAD20(void*);   // 0x00000001418FAD20
bool sub_00000001418FB950(void*, void*, int);   // 0x00000001418FB950
void sub_00000001418FBB70(void*, void*, void*, void*);   // 0x00000001418FBB70
void sub_00000001418FC120(Object_1418FC120*);   // 0x00000001418FC120
float sub_0000000141902600(void*, void*);   // 0x0000000141902600

// 0x00000001418FC290
void sub_00000001418FC290(Object_1418FC290* pArg1, Object_1418FC290_2* pArg2)
{
    pArg1->pC70 = 0;
    Object_1418FC290_1 tLocal1;
    tLocal1.p10 = pArg2->p18;
    __m128 nLocal2 = pArg2->n30;
    tLocal1.f00 = sub_0000000141902600(tLocal1.p10, &nLocal2);
    if (false)
    {
        sub_000000014185FED0(&tLocal1);
    }
    sub_00000001418FAC90(pArg1, (Object_1418FAC90_1*)pArg2);
    pArg1->n450 = 0;
    pArg1->nC58 = 0;
    __m128 nLocal3 = pArg2->n30;
    sub_00000001418FBB70(pArg1, &nLocal3, 0, tLocal1.p10);
    ((Object_1418FBD50*)pArg1)->sub_00000001418FBD50(pArg2);
    sub_00000001418FC120((Object_1418FC120*)pArg1);
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n450; ++nLocal4)
    {
        tLocal1.p18 = (Object_1418FC290_3*)pArg1->a458[nLocal4];
        if (!tLocal1.p18->n64)
        {
            int nLocal5 = 0;
            unsigned char nLocal6 = 1;
            while (nLocal6)
            {
                nLocal6 = (unsigned char)sub_00000001418FB950(pArg1, tLocal1.p18, 0);
                ++nLocal5;
            }
        }
    }
    int nLocal7 = 0;
    for (; nLocal7 < pArg1->n450; ++nLocal7)
    {
        tLocal1.p08 = (Object_1418FC290_4*)pArg1->a458[nLocal7];
        if (tLocal1.p08->n64 == 3)
        {
            tLocal1.p08->n64 = 0;
            int nLocal8 = 0;
            unsigned char nLocal9 = 1;
            while (nLocal9)
            {
                nLocal9 = (unsigned char)sub_00000001418FB950(pArg1, tLocal1.p08, 1);
                ++nLocal8;
            }
        }
    }
    sub_00000001418FAD20(pArg1);
    pArg1->n450 = 0;
    Object_1418FC290_5* pLocal10 = (Object_1418FC290_5*)pArg1->pC60;
    while (pLocal10)
    {
        tLocal1.p20 = pLocal10->p20;
        sub_00000001418F5600((Object_1418F5600*)pLocal10);
        pLocal10 = (Object_1418FC290_5*)tLocal1.p20;
    }
    pArg1->pC60 = 0;
}
