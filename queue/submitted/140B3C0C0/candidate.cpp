// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A2B880;
struct Object_140B432A0;
struct Object_140B432A0_3;
struct Object_140B4B750;
struct Object_140B3C0C0;
struct Object_140B3C0C0_1;
struct Object_140B3C0C0_2;
struct Object_140B3C0C0_3;
struct Object_140B3C0C0_4;
struct Object_140B3C0C0_5;
struct Object_140B3C0C0_6;
struct Object_140B3C0C0_7;
struct Object_140B3C0C0_8;
struct Object_140B3C0C0_9;
struct Object_140B3C0C0_10;
struct Object_140B3C0C0_11;
struct Object_140B3C0C0_13;
struct Object_140B3C0C0_14;
struct Object_140B3C0C0_15;
struct Object_140B3C0C0_16;
struct Object_140B3C0C0_17;
struct Object_140B3C0C0_18;
struct Object_140B3C0C0
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                 // 0x1F4
};
struct Object_140B3C0C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    Object_140B3C0C0_2* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_140B3C0C0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B3C0C0_3
{
    char _unk0x00[0x8];
    Object_140B3C0C0_6* p08;            // 0x08
    char _unk0x10[0x54];
    int n64;                            // 0x64
    void* p68;                          // 0x68
    char _unk0x70[0x10];
    void* p80;                          // 0x80
};
struct Object_140B3C0C0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B3C0C0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B3C0C0_6
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};
struct Object_140B3C0C0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B3C0C0_8
{
    char _unk0x00[0x48];
    Object_140B3C0C0_10* p48;           // 0x48
    char _unk0x50[0x10];
    void* p60;                          // 0x60
    char _unk0x68[0x14];
    int n7C;                            // 0x7C
};
struct Object_140B3C0C0_9
{
    Object_140B3C0C0_8* p00;            // 0x00
};
struct Object_140B3C0C0_10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B3C0C0_11
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    void* p68;                          // 0x68
    int* p70;           // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    char _unk0x88[0x8];
    void* p90;                          // 0x90
};
struct Object_140B3C0C0_13
{
    long long _unk0x00[2];
};
struct Object_140B3C0C0_14
{
    int n00;                            // 0x00
    long long n08;                         // 0x08
    bool b10;                           // 0x10
    long long n18;                         // 0x18
};
struct Object_140B3C0C0_15
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B3C0C0_16
{
    char _unk0x00[0x48];
    Object_140B3C0C0_17* p48;           // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_140B3C0C0_17
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B3C0C0_18
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    void* p68;                          // 0x68
    char _unk0x70[0x8];
    void* p78;                          // 0x78
};

int sub_0000000140A2B880(Object_140A2B880*, int, int);   // 0x0000000140A2B880
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140B432A0(Object_140B432A0*, int, Object_140B432A0_3*, long long, int);   // 0x0000000140B432A0
void sub_0000000140B4B530(void*, Object_140B3C0C0_14 const&);   // 0x0000000140B4B530
void* sub_0000000140B4B750(Object_140B4B750*);   // 0x0000000140B4B750
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes

// 0x0000000140B3C0C0
void sub_0000000140B3C0C0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140B3C0C0_1* pLocal1 = (Object_140B3C0C0_1*)pArg1;
    Object_140B3C0C0_3* pLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4 = &((Object_140B3C0C0*)sub_0000000143701610())->n1F4;
    int nLocal5 = 0;
    if (pLocal1->n7C == 2)
    {
        pLocal2 = (Object_140B3C0C0_3*)pLocal1->p48->p08;
        int nLocal6 = 0;
        for (; nLocal6 < pLocal2->n64; ++nLocal6)
        {
            Object_140B3C0C0_4 tLocal7 = {};
            tLocal7.n00 = ((Object_140B3C0C0_5*)pLocal2->p80)[nLocal6].n00 * 5;
            tLocal7.n04 = ((Object_140B3C0C0_5*)pLocal2->p80)[nLocal6].n04 * 5;
            tLocal7.n08 = ((Object_140B3C0C0_5*)pLocal2->p80)[nLocal6].n08 * 5 + pLocal2->p08->n38;
            tLocal7.n0C = ((Object_140B3C0C0_5*)pLocal2->p80)[nLocal6].n0C * 5 + pLocal2->p08->n38;
            if (sub_0000000140A2B880((Object_140A2B880*)(&tLocal7), nArg2, nArg3))
            {
                nLocal5 = ((int*)pLocal2->p68)[nLocal6];
                break;
            }
        }
    }
    void* pLocal8 = &pLocal1->n10;
    Object_140B3C0C0_7* pLocal9 = (Object_140B3C0C0_7*)sub_0000000140B4C740(pLocal8);
    void* pLocal10 = sub_0000000140B4C960(pLocal8);
    for (; pLocal9 != pLocal10; pLocal9 = (Object_140B3C0C0_7*)(&pLocal9->n08))
    {
        Object_140B3C0C0_9* pLocal11 = (Object_140B3C0C0_9*)pLocal9;
        if (pLocal11->p00->n7C == 2 && pLocal11->p00->p60)
        {
            Object_140B3C0C0_11* pLocal12 = (Object_140B3C0C0_11*)pLocal11->p00->p48->p08;
            int nLocal13 = 0;
            for (; nLocal13 < pLocal12->n64; ++nLocal13)
            {
                long long nLocal14 = ((long long*)pLocal12->p78)[nLocal13];
                if (((void*)pLocal12 != pLocal2 || ((int*)pLocal12->p68)[nLocal13] != nLocal5) && nLocal14)
                {
                    sub_0000000140B432A0((Object_140B432A0*)pLocal11->p00, pLocal12->p70[nLocal13], (Object_140B432A0_3*)((Object_140B3C0C0_13*)pLocal12->p80 + nLocal13), (long long)pLocal4, 1);
                    void* pLocal15 = sub_0000000140B4B750((Object_140B4B750*)sub_0000000140A2E750());
                    sub_0000000140B4B530(pLocal15, Object_140B3C0C0_14{ ((int*)pLocal12->p68)[nLocal13], (long long)pLocal12->p90, false, (long long)pLocal4 });
                    nLocal3 = 1;
                }
                if ((void*)pLocal12 == pLocal2 && ((int*)pLocal12->p68)[nLocal13] == nLocal5)
                {
                    if (!nLocal14)
                    {
                        sub_0000000140B432A0((Object_140B432A0*)pLocal11->p00, pLocal12->p70[nLocal13], (Object_140B432A0_3*)((Object_140B3C0C0_13*)pLocal12->p80 + nLocal13), (long long)pLocal4, 0);
                        void* pLocal17 = sub_0000000140B4B750((Object_140B4B750*)sub_0000000140A2E750());
                        sub_0000000140B4B530(pLocal17, Object_140B3C0C0_14{ ((int*)pLocal12->p68)[nLocal13], (long long)pLocal12->p90, true, (long long)pLocal4 });
                        nLocal3 = 1;
                    }
                    else
                    {
                        if (nArg4)
                        {
                            sub_0000000140B432A0((Object_140B432A0*)pLocal11->p00, pLocal12->p70[nLocal13], (Object_140B432A0_3*)((Object_140B3C0C0_13*)pLocal12->p80 + nLocal13), nLocal14, 0);
                            void* pLocal18 = sub_0000000140B4B750((Object_140B4B750*)sub_0000000140A2E750());
                            sub_0000000140B4B530(pLocal18, Object_140B3C0C0_14{ ((int*)pLocal12->p68)[nLocal13], (long long)pLocal12->p90, true, (long long)pLocal4 });
                            nLocal3 = 1;
                        }
                    }
                }
            }
        }
    }
    if (!nLocal3)
    {
        return;
    }
    void* pLocal19 = &pLocal1->n10;
    Object_140B3C0C0_15* pLocal20 = (Object_140B3C0C0_15*)sub_0000000140B4C740(pLocal19);
    void* pLocal21 = sub_0000000140B4C960(pLocal19);
    for (; pLocal20 != pLocal21; pLocal20 = (Object_140B3C0C0_15*)(&pLocal20->n08))
    {
        Object_140B3C0C0_16* pLocal22 = (Object_140B3C0C0_16*)pLocal20->p00;
        if (pLocal22->n7C == 2)
        {
            Object_140B3C0C0_18* pLocal23 = (Object_140B3C0C0_18*)pLocal22->p48->p08;
            int nLocal24 = 0;
            for (; nLocal24 < pLocal23->n64; ++nLocal24)
            {
                if ((void*)pLocal23 != pLocal2 || ((int*)pLocal23->p68)[nLocal24] != nLocal5)
                {
                    ((long long*)pLocal23->p78)[nLocal24] = 0;
                }
                if ((void*)pLocal23 == pLocal2 && ((int*)pLocal23->p68)[nLocal24] == nLocal5)
                {
                    ((long long*)pLocal23->p78)[nLocal24] = (long long)pLocal4;
                }
            }
        }
    }
}
