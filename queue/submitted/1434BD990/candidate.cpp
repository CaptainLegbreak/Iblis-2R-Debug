// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434270F0;
struct Object_143427580;
struct Object_143427710;
struct Object_143427990;
struct Object_1434BBDA0;
struct Object_1434BEB70;
struct Object_1434BF070;
struct Object_1434BD990;
struct Object_1434BD990_1;
struct Object_1434BD990_2;
struct Object_1434BD990_3;
struct Object_1434BD990_4;
struct Object_1434BD990_5;
struct Object_1434BD990_6;
struct Object_1434BD990_7;
struct Object_1434BD990_8;
struct Object_1434BD990_9;
struct Object_1434BD990_10;
struct Object_1434BD990_11;
struct Object_1434BD990
{
    int n00;                            // 0x00
};
struct Object_1434BD990_1
{
    Object_1434BD990_2* p00;            // 0x00
    Object_1434BD990_6* p08;            // 0x08
    Object_1434BD990* p10;              // 0x10
    void* p18;                          // 0x18
};
struct Object_1434BD990_2
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_1434BD990_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1434BD990_4
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1434BD990_5
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_1434BD990_6
{
    Object_1434BD990_5* p00;            // 0x00
};
struct Object_1434BD990_7
{
    char n00;                           // 0x00
};
struct Object_1434BD990_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1434BD990_9
{
    int n00;                            // 0x00
    char _unk0x04[0x78];
    int n7C;                            // 0x7C
    char _unk0x80[0x18];
    void* p98;                          // 0x98
};
struct Object_1434BD990_10
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1434BD990_11
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Interface_1434BD990
{
    virtual void* vf0(int);
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_00000001434270F0(Object_1434270F0*, void*);   // 0x00000001434270F0
void sub_0000000143427580(Object_143427580*, long long, void*);   // 0x0000000143427580
void sub_0000000143427710(Object_143427710*, int, int);   // 0x0000000143427710
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
int sub_00000001434BBDA0(Object_1434BBDA0*);   // 0x00000001434BBDA0
void sub_00000001434BEB70(Object_1434BEB70*, void*, void*);   // 0x00000001434BEB70
bool sub_00000001434BEF20(void*, void*, void*);   // 0x00000001434BEF20
void* sub_00000001434BF070(Object_1434BF070*, int, int*);   // 0x00000001434BF070
void* sub_00000001434BFEA0(void*, int);   // 0x00000001434BFEA0
char sub_00000001434BFF10(int);   // 0x00000001434BFF10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434BD990
void sub_00000001434BD990(Object_1434BD990_1* pArg1)
{
    if (sub_00000001434BFF10(pArg1->p10->n00))
    {
        return;
    }
    Object_1434BD990_4* pLocal1 = 0;
    int nLocal2 = sub_00000001434BBDA0((Object_1434BBDA0*)pArg1->p00->p60) - 1;
    void* pLocal3 = operator new(48);
    Object_1434BD990_3* pLocal4 = pLocal3 ? (Object_1434BD990_3*)sub_00000001434BF070((Object_1434BF070*)pLocal3, nLocal2, (int*)pArg1->p10) : 0;
    if (!pLocal4)
    {
        pArg1->p10->n00 = 7;
        goto L_34BE177;
    }
    void* pLocal5 = operator new(40);
    pLocal4->p20 = pLocal5 ? sub_00000001434270F0((Object_1434270F0*)pLocal5, pArg1->p10) : 0;
    if (!pLocal4->p20)
    {
        pArg1->p10->n00 = 7;
    }
    if (!pLocal4->p20 || sub_00000001434BFF10(pArg1->p10->n00))
    {
        goto L_34BE177;
    }
    void* pLocal6 = pArg1->p18;
    sub_0000000143427580((Object_143427580*)pLocal6, (long long)pLocal4, pArg1->p10);
    if (sub_00000001434BFF10(pArg1->p10->n00))
    {
        goto L_34BE177;
    }
    void* pLocal7 = operator new(48);
    pLocal1 = pLocal7 ? (Object_1434BD990_4*)sub_00000001434BF070((Object_1434BF070*)pLocal7, nLocal2, (int*)pArg1->p10) : 0;
    if (!pLocal1)
    {
        pArg1->p10->n00 = 7;
    }
    if (sub_00000001434BFF10(pArg1->p10->n00))
    {
        goto L_34BE177;
    }
    void* pLocal8 = operator new(40);
    pLocal1->p20 = pLocal8 ? sub_00000001434270F0((Object_1434270F0*)pLocal8, pArg1->p10) : 0;
    if (!pLocal1->p20)
    {
        pArg1->p10->n00 = 7;
    }
    if (sub_00000001434BFF10(pArg1->p10->n00))
    {
        goto L_34BE177;
    }
    sub_00000001434BEB70((Object_1434BEB70*)pArg1, pLocal1->p20, pArg1->p08->p00->p88);
    void* pLocal9 = pArg1->p18;
    sub_0000000143427580((Object_143427580*)pLocal9, (long long)pLocal1, pArg1->p10);
    if (sub_00000001434BFF10(pArg1->p10->n00))
    {
        goto L_34BE177;
    }
    for (;;)
    {
        Object_1434BD990_8* pLocal10 = 0;
        int nLocal11 = 1;
        for (; nLocal11 < sub_00000001433FEE50(pArg1->p18); ++nLocal11)
        {
            void* pLocal12 = pArg1->p18;
            Object_1434BD990_7* pLocal13 = (Object_1434BD990_7*)sub_0000000143427990((Object_143427990*)pLocal12, nLocal11);
            if (!pLocal13->n00)
            {
                pLocal10 = (Object_1434BD990_8*)pLocal13;
                break;
            }
        }
        if (!pLocal10)
        {
            break;
        }
        pLocal10->n00 = 1;
        int nLocal14 = 1;
        for (; nLocal14 <= nLocal2; ++nLocal14)
        {
            void* pLocal15 = 0;
            int nLocal16 = 0;
            for (; nLocal16 < sub_00000001433FEE50(pLocal10->p20); ++nLocal16)
            {
                void* pLocal17 = pLocal10->p20;
                Object_1434BD990_9* pLocal18 = (Object_1434BD990_9*)sub_0000000143427990((Object_143427990*)pLocal17, nLocal16);
                if (pLocal18->n00 == 3 && pLocal18->n7C == nLocal14)
                {
                    if (!pLocal15)
                    {
                        void* pLocal19 = operator new(40);
                        pLocal15 = pLocal19 ? sub_00000001434270F0((Object_1434270F0*)pLocal19, pArg1->p10) : 0;
                        if (!pLocal15)
                        {
                            pArg1->p10->n00 = 7;
                            goto L_34BE177;
                        }
                    }
                    sub_00000001434BEB70((Object_1434BEB70*)pArg1, pLocal15, pLocal18->p98);
                }
            }
            int nLocal20 = 0;
            char nLocal21 = 0;
            if (pLocal15)
            {
                sub_00000001433FEE50(pLocal15) > 0 || (_wassert(L"U->size() > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbitblb.cpp", 665), 0);
                int nLocal22 = 0;
                for (; nLocal22 < sub_00000001433FEE50(pArg1->p18); ++nLocal22)
                {
                    void* pLocal23 = pArg1->p18;
                    Object_1434BD990_10* pLocal24 = (Object_1434BD990_10*)sub_0000000143427990((Object_143427990*)pLocal23, nLocal22);
                    if ((char)sub_00000001434BEF20(pArg1, pLocal15, pLocal24->p20))
                    {
                        void* pLocal25 = pLocal15;
                        void* pLocal26;
                        if (pLocal25)
                        {
                            pLocal26 = ((Interface_1434BD990*)pLocal25)->vf0(1);
                        }
                        else
                        {
                            pLocal26 = 0;
                        }
                        pLocal15 = pLocal24->p20;
                        nLocal20 = nLocal22;
                        nLocal21 = 1;
                        break;
                    }
                }
                if (!nLocal21)
                {
                    void* pLocal27 = operator new(48);
                    Object_1434BD990_11* pLocal28 = pLocal27 ? (Object_1434BD990_11*)sub_00000001434BF070((Object_1434BF070*)pLocal27, nLocal2, (int*)pArg1->p10) : 0;
                    if (!pLocal28)
                    {
                        pArg1->p10->n00 = 7;
                    }
                    if (sub_00000001434BFF10(pArg1->p10->n00))
                    {
                        goto L_34BE177;
                    }
                    pLocal28->p20 = pLocal15;
                    void* pLocal29 = pArg1->p18;
                    sub_0000000143427580((Object_143427580*)pLocal29, (long long)pLocal28, pArg1->p10);
                    if (sub_00000001434BFF10(pArg1->p10->n00))
                    {
                        return;
                    }
                    nLocal20 = sub_00000001433FEE50(pArg1->p18) - 1;
                }
                void* pLocal30 = pLocal10->p28;
                sub_0000000143427710((Object_143427710*)pLocal30, nLocal20, nLocal14);
            }
        }
    }
    return;
L_34BE177:;
    void* pLocal31 = pLocal1;
    void* pLocal32;
    if (pLocal31)
    {
        pLocal32 = sub_00000001434BFEA0(pLocal31, 1);
    }
    else
    {
        pLocal32 = 0;
    }
    void* pLocal33 = pLocal4;
    void* pLocal34;
    if (pLocal33)
    {
        pLocal34 = sub_00000001434BFEA0(pLocal33, 1);
        return;
    }
    pLocal34 = 0;
}
