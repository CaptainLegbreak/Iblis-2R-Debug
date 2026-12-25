// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143B9BAE0;
struct Object_143BA0270;
struct Object_143BA0370;
struct Object_143BA0370_1;
struct Object_143BA0370_2;
struct Object_143BA0370_3;
struct Object_143BA0370_4;
struct Object_143BA0370_5;
struct Object_143BA0370_6;
struct Object_143BA0370_7;
struct Object_143BA0370_8;
struct Object_143BA0370_3
{
    long long _unk0x00[210];
};
struct Object_143BA0370_4
{
    long long _unk0x00[210];
};
struct Object_143BA0370_5
{
    long long _unk0x00[128];
};
struct Object_143BA0370_6
{
    long long _unk0x00[16];
};
#pragma pack(push, 1)
struct Object_143BA0370_7
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x8];
    void* p2C;                          // 0x2C
    char _unk0x34[0x18];
    void* p4C;                          // 0x4C
    int n54;                            // 0x54
    char _unk0x58[0x8];
};
#pragma pack(pop)
struct Object_143BA0370
{
    char _unk0x00[0x8];
    Object_143BA0370_3 a08[4];
    Object_143BA0370_4 a1A48[4];
    Object_143BA0370_6 a3488[4];
    Object_143BA0370_5 a3688[4];
    char _unk0x4688[0x8];
    int n4690;                          // 0x4690
    int n4694;                          // 0x4694
    char _unk0x4698[0xC];
    Object_143BA0370_7 a46A4[4];
    int n4824;                          // 0x4824
    unsigned char n4828;                // 0x4828
    char _unk0x4829[0x7];
    int n4830;                          // 0x4830
    int n4834;                          // 0x4834
    char _unk0x4838[0x1C];
    int n4854;                          // 0x4854
    int a4858[5];
    int n486C;                          // 0x486C
    void* p4870;                        // 0x4870
};
struct Object_143BA0370_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x40];
};
struct Object_143BA0370_2
{
    void* _unk0x00[16];
};
struct Object_143BA0370_8
{
    long long _unk0x00[16];
};

void sub_0000000143B9BAE0(Object_143B9BAE0*);   // 0x0000000143B9BAE0
int sub_0000000143B9C0C0(void*, void*, void*, void*, void*, int, void*);   // 0x0000000143B9C0C0
int sub_0000000143B9C3C0(void*, void*, void*, int);   // 0x0000000143B9C3C0
int sub_0000000143B9C540(void*, void*, void*, void*);   // 0x0000000143B9C540
void sub_0000000143BA0270(Object_143BA0270*);   // 0x0000000143BA0270

// 0x0000000143BA0370
int sub_0000000143BA0370(Object_143BA0370* pArg1)
{
    sub_0000000143BA0270((Object_143BA0270*)pArg1);
    if (!pArg1->n4830)
    {
        if (pArg1->n4854 == 1)
        {
            int nLocal1 = pArg1->a4858[0];
            int nLocal2 = pArg1->a46A4[nLocal1].n18 + 7 >> 3;
            int nLocal3 = pArg1->a46A4[nLocal1].n1C + 7 >> 3;
            int nLocal4 = 0;
            for (; nLocal4 < nLocal3; ++nLocal4)
            {
                int nLocal5 = 0;
                for (; nLocal5 < nLocal2; ++nLocal5)
                {
                    int nLocal6 = *(int*)((char*)pArg1 + (long long)nLocal1 * 96 + 18100);
                    Object_143BA0370_2 tLocal7;
                    if (!sub_0000000143B9C0C0(pArg1, &tLocal7, &pArg1->a08[*(int*)((char*)pArg1 + (long long)nLocal1 * 96 + 18096)], &pArg1->a1A48[nLocal6], &pArg1->a3688[nLocal6], nLocal1, &pArg1->a3488[*(int*)((char*)pArg1 + (long long)nLocal1 * 96 + 18092)]))
                    {
                        return 0;
                    }
                    ((void (*)(void*, int, void*))pArg1->p4870)((char*)(&((char*)pArg1->a46A4[nLocal1].p2C)[pArg1->a46A4[nLocal1].n20 * nLocal4 << 3]) + (nLocal5 << 3), pArg1->a46A4[nLocal1].n20, &tLocal7);
                    int nLocal8 = pArg1->n486C - 1;
                    pArg1->n486C = nLocal8;
                    if (nLocal8 <= 0)
                    {
                        if (pArg1->n4824 < 24)
                        {
                            sub_0000000143B9BAE0((Object_143B9BAE0*)pArg1);
                        }
                        if (pArg1->n4828 < 208 || pArg1->n4828 > 215)
                        {
                            return 1;
                        }
                        sub_0000000143BA0270((Object_143BA0270*)pArg1);
                    }
                }
            }
            return 1;
        }
        else
        {
            int nLocal9 = 0;
            for (; nLocal9 < pArg1->n4694; ++nLocal9)
            {
                int nLocal10 = 0;
                for (; nLocal10 < pArg1->n4690; ++nLocal10)
                {
                    int nLocal11 = 0;
                    for (; nLocal11 < pArg1->n4854; ++nLocal11)
                    {
                        int nLocal12 = pArg1->a4858[nLocal11];
                        int nLocal13 = 0;
                        for (; nLocal13 < *(int*)((char*)pArg1 + (long long)nLocal12 * 96 + 18088); ++nLocal13)
                        {
                            int nLocal14 = 0;
                            for (; nLocal14 < pArg1->a46A4[nLocal12].n00; ++nLocal14)
                            {
                                int nLocal15 = nLocal10 * pArg1->a46A4[nLocal12].n00 + nLocal14 << 3;
                                int nLocal16 = nLocal9 * *(int*)((char*)pArg1 + (long long)nLocal12 * 96 + 18088) + nLocal13 << 3;
                                int nLocal17 = *(int*)((char*)pArg1 + (long long)nLocal12 * 96 + 18100);
                                Object_143BA0370_8 tLocal18;
                                if (!sub_0000000143B9C0C0(pArg1, &tLocal18, &pArg1->a08[*(int*)((char*)pArg1 + (long long)nLocal12 * 96 + 18096)], &pArg1->a1A48[nLocal17], &pArg1->a3688[nLocal17], nLocal12, &pArg1->a3488[*(int*)((char*)pArg1 + (long long)nLocal12 * 96 + 18092)]))
                                {
                                    return 0;
                                }
                                ((void (*)(void*, int, void*))pArg1->p4870)((char*)(&((char*)pArg1->a46A4[nLocal12].p2C)[pArg1->a46A4[nLocal12].n20 * nLocal16]) + nLocal15, pArg1->a46A4[nLocal12].n20, &tLocal18);
                            }
                        }
                    }
                    int nLocal19 = pArg1->n486C - 1;
                    pArg1->n486C = nLocal19;
                    if (nLocal19 <= 0)
                    {
                        if (pArg1->n4824 < 24)
                        {
                            sub_0000000143B9BAE0((Object_143B9BAE0*)pArg1);
                        }
                        if (pArg1->n4828 < 208 || pArg1->n4828 > 215)
                        {
                            return 1;
                        }
                        sub_0000000143BA0270((Object_143BA0270*)pArg1);
                    }
                }
            }
            return 1;
        }
    }
    else
    {
        if (pArg1->n4854 == 1)
        {
            int nLocal20 = pArg1->a4858[0];
            int nLocal21 = pArg1->a46A4[nLocal20].n18 + 7 >> 3;
            int nLocal22 = pArg1->a46A4[nLocal20].n1C + 7 >> 3;
            int nLocal23 = 0;
            for (; nLocal23 < nLocal22; ++nLocal23)
            {
                int nLocal24 = 0;
                for (; nLocal24 < nLocal21; ++nLocal24)
                {
                    void* pLocal25 = (short*)pArg1->a46A4[nLocal20].p4C + ((nLocal24 + nLocal23 * pArg1->a46A4[nLocal20].n54) * 64);
                    if (!pArg1->n4834)
                    {
                        if (!sub_0000000143B9C3C0(pArg1, pLocal25, &pArg1->a08[*(int*)((char*)pArg1 + (long long)nLocal20 * 96 + 18096)], nLocal20))
                        {
                            return 0;
                        }
                    }
                    else
                    {
                        int nLocal26 = *(int*)((char*)pArg1 + (long long)nLocal20 * 96 + 18100);
                        if (!sub_0000000143B9C540(pArg1, pLocal25, &pArg1->a1A48[nLocal26], &pArg1->a3688[nLocal26]))
                        {
                            return 0;
                        }
                    }
                    int nLocal27 = pArg1->n486C - 1;
                    pArg1->n486C = nLocal27;
                    if (nLocal27 <= 0)
                    {
                        if (pArg1->n4824 < 24)
                        {
                            sub_0000000143B9BAE0((Object_143B9BAE0*)pArg1);
                        }
                        if (pArg1->n4828 < 208 || pArg1->n4828 > 215)
                        {
                            return 1;
                        }
                        sub_0000000143BA0270((Object_143BA0270*)pArg1);
                    }
                }
            }
            return 1;
        }
        else
        {
            int nLocal28 = 0;
            for (; nLocal28 < pArg1->n4694; ++nLocal28)
            {
                int nLocal29 = 0;
                for (; nLocal29 < pArg1->n4690; ++nLocal29)
                {
                    int nLocal30 = 0;
                    for (; nLocal30 < pArg1->n4854; ++nLocal30)
                    {
                        int nLocal31 = pArg1->a4858[nLocal30];
                        int nLocal32 = 0;
                        for (; nLocal32 < *(int*)((char*)pArg1 + (long long)nLocal31 * 96 + 18088); ++nLocal32)
                        {
                            int nLocal33 = 0;
                            for (; nLocal33 < pArg1->a46A4[nLocal31].n00; ++nLocal33)
                            {
                                int nLocal34 = nLocal29 * pArg1->a46A4[nLocal31].n00 + nLocal33;
                                int nLocal35 = nLocal28 * *(int*)((char*)pArg1 + (long long)nLocal31 * 96 + 18088) + nLocal32;
                                void* pLocal36 = (short*)pArg1->a46A4[nLocal31].p4C + ((nLocal34 + nLocal35 * pArg1->a46A4[nLocal31].n54) * 64);
                                if (!sub_0000000143B9C3C0(pArg1, pLocal36, &pArg1->a08[*(int*)((char*)pArg1 + (long long)nLocal31 * 96 + 18096)], nLocal31))
                                {
                                    return 0;
                                }
                            }
                        }
                    }
                    int nLocal37 = pArg1->n486C - 1;
                    pArg1->n486C = nLocal37;
                    if (nLocal37 <= 0)
                    {
                        if (pArg1->n4824 < 24)
                        {
                            sub_0000000143B9BAE0((Object_143B9BAE0*)pArg1);
                        }
                        if (pArg1->n4828 < 208 || pArg1->n4828 > 215)
                        {
                            return 1;
                        }
                        sub_0000000143BA0270((Object_143BA0270*)pArg1);
                    }
                }
            }
            return 1;
        }
    }
}
