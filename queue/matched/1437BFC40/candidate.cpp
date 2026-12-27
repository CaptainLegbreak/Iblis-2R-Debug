// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BF9F0;
struct Object_1437BF9F0_1;
struct Object_1437BFC40;
struct Object_1437BFC40_1;
struct Object_1437BFC40_2;
struct Object_1437BFC40_3;
struct Object_1437BFC40_4;
struct Object_1437BFC40
{
    long long _unk0x00[2];
};
struct Object_1437BFC40_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1437BFC40_2
{
    long long _unk0x00[2];
};
struct Object_1437BFC40_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1437BFC40_4
{
    long long _unk0x00[2];
};

extern char g_0000000148270A10[];   // 0x0000000148270A10
int sub_00000001437BF460(int);   // 0x00000001437BF460
int sub_00000001437BF4D0(int);   // 0x00000001437BF4D0
unsigned int sub_00000001437BF540(int);   // 0x00000001437BF540
void* sub_00000001437BF770(unsigned long long);   // 0x00000001437BF770
void* sub_00000001437BF790(unsigned long long);   // 0x00000001437BF790
void* sub_00000001437BF7B0(unsigned long long);   // 0x00000001437BF7B0
bool sub_00000001437BF880(void*, unsigned int);   // 0x00000001437BF880
bool sub_00000001437BF8C0(void*, int);   // 0x00000001437BF8C0
void* sub_00000001437BF9F0(void*, void*, int, Object_1437BF9F0*, Object_1437BF9F0_1*, unsigned int);   // 0x00000001437BF9F0

extern Object_1437BFC40_2 g_0000000148271C50[];   // 0x0000000148271C50

// 0x00000001437BFC40
void* sub_00000001437BFC40(void* pArg1, void* pArg2, unsigned int nArg3)
{
    int nLocal1;
    void* pLocal2;
    if (!nArg3)
    {
        nLocal1 = -0x434;
        pLocal2 = pArg2;
    }
    else
    {
        nLocal1 = nArg3 - 0x435;
        pLocal2 = (void*)((long long)pArg2 | 0x10000000000000LL);
    }
    unsigned char nLocal3 = !((long long)pLocal2 & 1) ? true : false;
    unsigned char nLocal4 = nLocal3;
    Object_1437BFC40_1* pLocal5 = (Object_1437BFC40_1*)((long long)pLocal2 << 2);
    unsigned int nLocal6 = pArg2 || nArg3 <= 1;
    bool nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned int nLocal10;
    void* pLocal15;
    unsigned long long nLocal14;
    void* pLocal13;
    if (nLocal1 >= 0)
    {
        unsigned int nLocal9 = sub_00000001437BF4D0(nLocal1) - (nLocal1 > 3);
        nLocal10 = nLocal9;
        int nLocal11 = sub_00000001437BF460(nLocal9) + 121;
        int nLocal12 = -nLocal1 + nLocal9 + nLocal11;
        pLocal13 = sub_00000001437BF9F0(pLocal2, (Object_1437BFC40*)g_0000000148270A10 + nLocal9, nLocal12, (Object_1437BF9F0*)(&nLocal14), (Object_1437BF9F0_1*)(&pLocal15), nLocal6);
        if (nLocal9 <= 21)
        {
            int nLocal16 = *(int*)((char*)&pLocal5 + 0) - (int)(long long)sub_00000001437BF770((unsigned long long)pLocal5) * 5;
            if (!nLocal16)
            {
                nLocal8 = (unsigned char)sub_00000001437BF880(pLocal5, nLocal9);
            }
            else
            {
                if (nLocal4)
                {
                    nLocal7 = sub_00000001437BF880((char*)((char*)pLocal5 - 1) - (unsigned long long)nLocal6, nLocal9);
                }
                else
                {
                    nLocal14 -= (unsigned long long)(unsigned int)sub_00000001437BF880(&pLocal5->n02, nLocal9);
                }
            }
        }
    }
    else
    {
        unsigned int nLocal17 = sub_00000001437BF540(-nLocal1) - (-nLocal1 > 1);
        nLocal10 = nLocal17 + nLocal1;
        int nLocal18 = -nLocal1 - nLocal17;
        int nLocal19 = sub_00000001437BF460(nLocal18) - 121;
        int nLocal20 = nLocal17 - nLocal19;
        pLocal13 = sub_00000001437BF9F0(pLocal2, g_0000000148271C50 + nLocal18, nLocal20, (Object_1437BF9F0*)(&nLocal14), (Object_1437BF9F0_1*)(&pLocal15), nLocal6);
        if (nLocal17 <= 1)
        {
            nLocal8 = 1;
            if (nLocal4)
            {
                nLocal7 = nLocal6 == 1;
            }
            else
            {
                --nLocal14;
            }
        }
        else
        {
            if (nLocal17 < 63)
            {
                nLocal8 = (unsigned char)sub_00000001437BF8C0(pLocal5, nLocal17);
            }
        }
    }
    int nLocal21 = 0;
    unsigned char nLocal22 = 0;
    void* pLocal33;
    if (nLocal7 || nLocal8)
    {
        for (;;)
        {
            void* pLocal23 = sub_00000001437BF790(nLocal14);
            void* pLocal24;
            if (pLocal23 <= (pLocal24 = sub_00000001437BF790((unsigned long long)pLocal15)))
            {
                break;
            }
            int nLocal25 = *(int*)((char*)&pLocal15 + 0) - *(int*)((char*)&pLocal24 + 0) * 10;
            void* pLocal26 = sub_00000001437BF790((unsigned long long)pLocal13);
            int nLocal27 = *(int*)((char*)&pLocal13 + 0) - *(int*)((char*)&pLocal26 + 0) * 10;
            nLocal7 &= !nLocal25;
            nLocal8 &= !nLocal22;
            nLocal22 = *(unsigned char*)((char*)&nLocal27 + 0);
            pLocal13 = pLocal26;
            nLocal14 = (unsigned long long)pLocal23;
            pLocal15 = pLocal24;
            ++nLocal21;
        }
        if (nLocal7)
        {
            for (;;)
            {
                void* pLocal28 = sub_00000001437BF790((unsigned long long)pLocal15);
                int nLocal29 = *(int*)((char*)&pLocal15 + 0) - *(int*)((char*)&pLocal28 + 0) * 10;
                if (nLocal29)
                {
                    break;
                }
                void* pLocal30 = sub_00000001437BF790(nLocal14);
                void* pLocal31 = sub_00000001437BF790((unsigned long long)pLocal13);
                int nLocal32 = *(int*)((char*)&pLocal13 + 0) - *(int*)((char*)&pLocal31 + 0) * 10;
                nLocal8 &= !nLocal22;
                nLocal22 = *(unsigned char*)((char*)&nLocal32 + 0);
                pLocal13 = pLocal31;
                nLocal14 = (unsigned long long)pLocal30;
                pLocal15 = pLocal28;
                ++nLocal21;
            }
        }
        if (nLocal8 && nLocal22 == 5 && !((unsigned long long)pLocal13 % 2))
        {
            nLocal22 = 4;
        }
        pLocal33 = (char*)pLocal13 + ((pLocal13 != pLocal15 || (nLocal4 && nLocal7)) && nLocal22 < 5 ? (long long)0 : (long long)1);
    }
    else
    {
        bool nLocal34 = 0;
        void* pLocal35 = sub_00000001437BF7B0(nLocal14);
        void* pLocal36;
        if (pLocal35 > (pLocal36 = sub_00000001437BF7B0((unsigned long long)pLocal15)))
        {
            void* pLocal37 = sub_00000001437BF7B0((unsigned long long)pLocal13);
            unsigned int nLocal38 = *(int*)((char*)&pLocal13 + 0) - *(int*)((char*)&pLocal37 + 0) * 100;
            nLocal34 = nLocal38 >= 50;
            pLocal13 = pLocal37;
            nLocal14 = (unsigned long long)pLocal35;
            pLocal15 = pLocal36;
            nLocal21 += 2;
        }
        for (;;)
        {
            void* pLocal39 = sub_00000001437BF790(nLocal14);
            void* pLocal40;
            if (pLocal39 <= (pLocal40 = sub_00000001437BF790((unsigned long long)pLocal15)))
            {
                break;
            }
            void* pLocal41 = sub_00000001437BF790((unsigned long long)pLocal13);
            unsigned int nLocal42 = *(int*)((char*)&pLocal13 + 0) - *(int*)((char*)&pLocal41 + 0) * 10;
            nLocal34 = nLocal42 >= 5;
            pLocal13 = pLocal41;
            nLocal14 = (unsigned long long)pLocal39;
            pLocal15 = pLocal40;
            ++nLocal21;
        }
        pLocal33 = (char*)pLocal13 + (pLocal13 != pLocal15 && !nLocal34 ? (long long)0 : (long long)1);
    }
    int nLocal43 = nLocal10 + nLocal21;
    Object_1437BFC40_3 tLocal44;
    tLocal44.n08 = nLocal43;
    tLocal44.p00 = pLocal33;
    *(Object_1437BFC40_4*)pArg1 = *(Object_1437BFC40_4*)(&tLocal44);
    return pArg1;
}
