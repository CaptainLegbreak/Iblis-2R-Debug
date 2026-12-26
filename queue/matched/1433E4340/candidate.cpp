

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C5D660;
struct Object_1433F0790;
struct Object_143417BE0;
struct Object_143417D70;
struct Object_143417F50;
struct Object_1434180D0;
struct Object_143418570;
struct Object_143418700;
struct Object_1434189F0_1;
struct Object_143418AD0;
struct Object_145343D40;
struct Object_1433E4340;
struct Object_1433E4340_1;
struct Object_1433E4340_2;
struct Object_1433E4340_3;
struct Object_1433E4340_4;
struct Object_1433E4340_5;
struct Object_1433E4340_6;
struct Object_1433E4340_7;
struct Object_1433E4340_8;
struct Object_1433E4340
{
    int n00;                            // 0x00
};
struct Object_1433E4340_1
{
    char _unk0x00[0x8];
    Object_1433E4340_8* p08;            // 0x08
    char _unk0x10[0x10];
    Object_1433E4340_2* p20;            // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x4A];
    char n82;                           // 0x82
    char _unk0x83[0x5];
    void* p88;                          // 0x88
    long long n90;                      // 0x90
    char _unk0x98[0x8];
    long long nA0;                      // 0xA0
    char _unk0xA8[0x94];
    int n13C;                           // 0x13C
};
struct Object_1433E4340_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    Object_1433E4340_3* p38;            // 0x38
};
struct Object_1433E4340_3
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1433E4340_4
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
};
struct Object_1433E4340_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1433E4340_6
{
    unsigned short n00;                 // 0x00
};
struct Object_1433E4340_7
{
    long long _unk0x00[8];
};
struct Object_1433E4340_8
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x40];
    void* pD0;                          // 0xD0
};

struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_00000001433F0790(Object_1433F0790*, int, Object_143417BE0*, int*);   // 0x00000001433F0790
char sub_00000001433FE4C0(int);   // 0x00000001433FE4C0
int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
int u_unescapeAt_58(wchar_t(*)(int,void*), int*, int, void*);   // 0x0000000143405920
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_0000000143417D70(Object_143417D70*);   // 0x0000000143417D70
int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
bool sub_0000000143418700(Object_143418700*, int);   // 0x0000000143418700
int sub_00000001434189F0(Object_1434189F0_1*, void*, void*, void*, int, void*);   // 0x00000001434189F0
int sub_0000000143418AD0(Object_143418AD0*, void*, void*, void*, int, int*);   // 0x0000000143418AD0
int sub_000000014342A080(int, void*);   // 0x000000014342A080
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
bool sub_000000014533F910(unsigned int);   // 0x000000014533F910
int sub_0000000145340FB0(unsigned int);   // 0x0000000145340FB0
int sub_0000000145343D40(Object_145343D40*, void*);   // 0x0000000145343D40

// 0x00000001433E4340
void* sub_00000001433E4340(Object_1433E4340_1* pArg1, void* pArg2, Object_1433E4340_4* pArg3, Object_1433E4340* pArg4)
{
    if (sub_00000001433DF1F0(pArg4->n00))
    {
        return pArg1;
    }
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        pArg4->n00 = pArg1->n13C;
        return pArg1;
    }
    if (!pArg1->n82)
    {
        pArg4->n00 = 0x10302;
        return pArg1;
    }
    void* pLocal1 = sub_0000000143417BE0((Object_143417BE0*)pArg2);
    if ((long long)pArg1->p88 > pArg1->nA0)
    {
        if (!pArg1->p20->p20 && pArg1->p30 == pArg1->p20->p10 && pArg1->p30 == (void*)(long long)pArg1->p20->n1C)
        {
            pLocal1 = ((char*)pLocal1) + sub_0000000143418AD0((Object_143418AD0*)pArg2, pLocal1, pLocal1, (short*)pArg1->p20->p30 + (pArg1->nA0), (int)(long long)((char*)pArg1->p88 - pArg1->nA0), (int*)pArg4);
        }
        else
        {
            int nLocal2;
            if (!pArg1->p20->p38->p48)
            {
                nLocal2 = (int)(long long)((char*)pArg1->p88 - pArg1->nA0);
            }
            else
            {
                int nLocal3 = 0;
                nLocal2 = sub_00000001434189F0((Object_1434189F0_1*)pArg1->p20, (void*)pArg1->nA0, pArg1->p88, 0, 0, &nLocal3);
            }
            void* pLocal4 = sub_000000014533DA20((void*)((long long)(nLocal2 + 1) << 1));
            if (!pLocal4)
            {
                pArg4->n00 = 7;
                return pArg1;
            }
            sub_00000001434189F0((Object_1434189F0_1*)pArg1->p20, (void*)pArg1->nA0, pArg1->p88, pLocal4, nLocal2 + 1, pArg4);
            pLocal1 = &((char*)pLocal1)[sub_0000000143418AD0((Object_143418AD0*)pArg2, pLocal1, pLocal1, pLocal4, nLocal2, (int*)pArg4)];
            sub_000000014533DB30(pLocal4);
        }
    }
    pArg1->nA0 = pArg1->n90;
    long long nLocal5 = 0 - (long long)pArg3->p20;
    if (nLocal5 >= 0 && nLocal5 <= (long long)pArg3->n1C)
    {
        pArg3->n28 = *(int*)((char*)&nLocal5 + 0);
    }
    else
    {
        sub_0000000143418570((Object_143418570*)pArg3, 0);
    }
    int nLocal6;
    if (pArg3->n28 < pArg3->n2C && ((unsigned short*)pArg3->p30)[pArg3->n28] < 0xD800)
    {
        nLocal6 = ((unsigned short*)pArg3->p30)[pArg3->n28];
        ++pArg3->n28;
    }
    else
    {
        nLocal6 = sub_0000000143417F50((Object_143417F50*)pArg3);
    }
    for (int nLocal7 = nLocal6; sub_00000001433FE4C0(pArg4->n00) && nLocal7 != -1; nLocal7 = pArg3->n28 < pArg3->n2C && ((unsigned short*)pArg3->p30)[pArg3->n28] < 0xD800 ? ((unsigned short*)pArg3->p30)[pArg3->n28++] : sub_0000000143417F50((Object_143417F50*)pArg3))
    {
        if (nLocal7 == 92)
        {
            nLocal7 = pArg3->n28 < pArg3->n2C && ((unsigned short*)pArg3->p30)[pArg3->n28] < 0xD800 ? ((unsigned short*)pArg3->p30)[pArg3->n28] : sub_0000000143417D70((Object_143417D70*)pArg3);
            if (nLocal7 == -1)
            {
                break;
            }
            if (nLocal7 == 85 || nLocal7 == 117)
            {
                int nLocal9 = 0;
                Object_1433E4340_5 tLocal10;
                tLocal10.p00 = pArg3;
                tLocal10.n08 = -1;
                int nLocal11 = u_unescapeAt_58((wchar_t(*)(int,void*))sub_000000014342A080, &nLocal9, 0x7FFFFFFF, &tLocal10);
                if (nLocal11 != -1)
                {
                    if ((unsigned int)nLocal11 <= 0xFFFF)
                    {
                        unsigned short nLocal12 = *(unsigned short*)((char*)&nLocal11 + 0);
                        pLocal1 = &((char*)pLocal1)[sub_0000000143418AD0((Object_143418AD0*)pArg2, pLocal1, pLocal1, &nLocal12, 1, (int*)pArg4)];
                    }
                    else
                    {
                        unsigned short aLocal13[2];
                        aLocal13[0] = (unsigned short)((nLocal11 >> 10) + 0xD7C0);
                        aLocal13[1] = (unsigned short)(nLocal11 & 1023 | 0xDC00);
                        if (sub_00000001433FE4C0(pArg4->n00))
                        {
                            pLocal1 = &((char*)pLocal1)[sub_0000000143418AD0((Object_143418AD0*)pArg2, pLocal1, pLocal1, aLocal13, 2, (int*)pArg4)];
                        }
                    }
                    if (tLocal10.n08 == nLocal9)
                    {
                        int nLocal17;
                        if (pArg3->n28 > 0 && ((unsigned short*)pArg3->p30)[pArg3->n28 - 1] < 0xD800)
                        {
                            void* pLocal14 = pArg3->p30;
                            int nLocal15 = pArg3->n28 - 1;
                            pArg3->n28 = nLocal15;
                            unsigned long long nLocal16 = (long long)nLocal15 << 1;
                            nLocal17 = ((Object_1433E4340_6*)((char*)pLocal14 + nLocal16))->n00;
                        }
                        else
                        {
                            nLocal17 = sub_00000001434180D0((Object_1434180D0*)pArg3);
                        }
                    }
                    else
                    {
                        if (tLocal10.n08 != nLocal9 - 1)
                        {
                            sub_0000000143418700((Object_143418700*)pArg3, nLocal9 - tLocal10.n08 - 1);
                        }
                    }
                }
            }
            else
            {
                int nLocal18;
                if (pArg3->n28 < pArg3->n2C && ((unsigned short*)pArg3->p30)[pArg3->n28] < 0xD800)
                {
                    nLocal18 = ((unsigned short*)pArg3->p30)[pArg3->n28];
                    ++pArg3->n28;
                }
                else
                {
                    nLocal18 = sub_0000000143417F50((Object_143417F50*)pArg3);
                }
                if ((unsigned int)nLocal7 <= 0xFFFF)
                {
                    unsigned short nLocal19 = *(unsigned short*)((char*)&nLocal7 + 0);
                    pLocal1 = &((char*)pLocal1)[sub_0000000143418AD0((Object_143418AD0*)pArg2, pLocal1, pLocal1, &nLocal19, 1, (int*)pArg4)];
                }
                else
                {
                    unsigned short aLocal20[2];
                    aLocal20[0] = (unsigned short)((nLocal7 >> 10) + 0xD7C0);
                    aLocal20[1] = (unsigned short)(nLocal7 & 1023 | 0xDC00);
                    if (sub_00000001433FE4C0(pArg4->n00))
                    {
                        pLocal1 = &((char*)pLocal1)[sub_0000000143418AD0((Object_143418AD0*)pArg2, pLocal1, pLocal1, aLocal20, 2, (int*)pArg4)];
                    }
                }
            }
        }
        else
        {
            if (nLocal7 != 36)
            {
                if ((unsigned int)nLocal7 <= 0xFFFF)
                {
                    unsigned short nLocal21 = *(unsigned short*)((char*)&nLocal7 + 0);
                    pLocal1 = &((char*)pLocal1)[sub_0000000143418AD0((Object_143418AD0*)pArg2, pLocal1, pLocal1, &nLocal21, 1, (int*)pArg4)];
                }
                else
                {
                    unsigned short aLocal22[2];
                    aLocal22[0] = (unsigned short)((nLocal7 >> 10) + 0xD7C0);
                    aLocal22[1] = (unsigned short)(nLocal7 & 1023 | 0xDC00);
                    if (sub_00000001433FE4C0(pArg4->n00))
                    {
                        pLocal1 = &((char*)pLocal1)[sub_0000000143418AD0((Object_143418AD0*)pArg2, pLocal1, pLocal1, aLocal22, 2, (int*)pArg4)];
                    }
                }
            }
            else
            {
                int nLocal23 = 0;
                int nLocal24 = 0;
                int nLocal25 = sub_0000000143417D70((Object_143417D70*)pArg3);
                if (nLocal25 == 123)
                {
                    Object_1433E4340_7 tLocal26;
                    sub_0000000140C5D660((Object_140C5D660*)(&tLocal26));
                    sub_0000000143417F50((Object_143417F50*)pArg3);
                    while (sub_00000001433FE4C0(pArg4->n00) && nLocal25 != 125)
                    {
                        nLocal25 = sub_0000000143417F50((Object_143417F50*)pArg3);
                        if (nLocal25 == -1)
                        {
                            pArg4->n00 = 0x10315;
                        }
                        else
                        {
                            if ((nLocal25 >= 65 && nLocal25 <= 90) || (nLocal25 >= 97 && nLocal25 <= 122) || (nLocal25 >= 49 && nLocal25 <= 57))
                            {
                                sub_00000001433D9210(&tLocal26, nLocal25);
                            }
                            else
                            {
                                if (nLocal25 == 125)
                                {
                                    nLocal23 = sub_0000000145343D40((Object_145343D40*)pArg1->p08->pD0, &tLocal26);
                                    if (!nLocal23)
                                    {
                                        pArg4->n00 = 0x10315;
                                    }
                                }
                                else
                                {
                                    pArg4->n00 = 0x10315;
                                }
                            }
                        }
                    }
                    ((UnicodeString*)(&tLocal26))->UnicodeString::~UnicodeString();
                }
                else
                {
                    if ((char)sub_000000014533F910(nLocal25))
                    {
                        int nLocal27 = sub_00000001433FEE10(pArg1->p08->p88);
                        for (;;)
                        {
                            nLocal25 = pArg3->n28 < pArg3->n2C && ((unsigned short*)pArg3->p30)[pArg3->n28] < 0xD800 ? ((unsigned short*)pArg3->p30)[pArg3->n28] : sub_0000000143417D70((Object_143417D70*)pArg3);
                            if (nLocal25 == -1)
                            {
                                break;
                            }
                            if (!(char)sub_000000014533F910(nLocal25))
                            {
                                break;
                            }
                            int nLocal28 = sub_0000000145340FB0(nLocal25);
                            if (nLocal23 * 10 + nLocal28 > nLocal27)
                            {
                                if (!nLocal24)
                                {
                                    pArg4->n00 = 8;
                                }
                                break;
                            }
                            int nLocal29;
                            if (pArg3->n28 < pArg3->n2C && ((unsigned short*)pArg3->p30)[pArg3->n28] < 0xD800)
                            {
                                nLocal29 = ((unsigned short*)pArg3->p30)[pArg3->n28];
                                ++pArg3->n28;
                            }
                            else
                            {
                                nLocal29 = sub_0000000143417F50((Object_143417F50*)pArg3);
                            }
                            nLocal23 = nLocal23 * 10 + nLocal28;
                            ++nLocal24;
                        }
                    }
                    else
                    {
                        pArg4->n00 = 0x10315;
                    }
                }
                if (sub_00000001433FE4C0(pArg4->n00))
                {
                    pLocal1 = (char*)pLocal1 + (long long)sub_00000001433F0790((Object_1433F0790*)pArg1, nLocal23, (Object_143417BE0*)pArg2, (int*)pArg4);
                }
            }
        }
    }
    return pArg1;
}
