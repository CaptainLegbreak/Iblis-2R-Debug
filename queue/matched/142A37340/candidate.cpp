// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall select(int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
struct Object_141A0DDE0;
struct Object_141A0DF10;
struct Object_142A28240;
struct Object_142A304B0;
struct Object_142A33420;
struct Object_142A38C70;
struct Object_142A37340;
struct Object_142A37340_1;
struct Object_142A37340_2;
struct Object_142A37340_3;
struct Object_142A37340_4;
struct Object_142A37340_5;
struct Object_142A37340_6;
struct Object_142A37340_7;
struct Object_142A37340
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x707];
    unsigned char n728;                 // 0x728
    char _unk0x729[0x27];
    unsigned char n750;                 // 0x750
    char _unk0x751[0x9F];
    unsigned char n7F0;                 // 0x7F0
    char _unk0x7F1[0x167];
    unsigned char n958;                 // 0x958
};
struct Object_142A37340_1
{
    void* _unk0x00[3];
};
struct Object_142A37340_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    long long a18[1025];
    unsigned int n2020;                 // 0x2020
    char _unk0x2024[0x4];
    long long a2028[1025];
    unsigned int n4030;                 // 0x4030
    char _unk0x4034[0x4];
    long long a4038[1025];
};
struct Object_142A37340_3
{
    void* p00;                          // 0x00
};
struct Object_142A37340_4
{
    char _unk0x00[0x18];
    long long n18;                      // 0x18
    char _unk0x20[0x254];
    unsigned char n274;                 // 0x274
};
struct Object_142A37340_5
{
    long long n00;                      // 0x00
};
struct Object_142A37340_6
{
    void* p00;                          // 0x00
};
struct Object_142A37340_7
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x228];
    unsigned char n248;                 // 0x248
};

extern char g_0000000149A535C0[];   // 0x0000000149A535C0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void sub_0000000140421040(void*);   // 0x0000000140421040
void* sub_00000001406C6F10(long long*, long long*);   // 0x00000001406C6F10
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
int sub_0000000142A28C10(void*, int);   // 0x0000000142A28C10
void sub_0000000142A304B0(Object_142A304B0*);   // 0x0000000142A304B0
void sub_0000000142A33420(Object_142A33420*, Object_142A28240*, int);   // 0x0000000142A33420
void* sub_0000000142A34900(void*);   // 0x0000000142A34900
void sub_0000000142A34AA0(void*);   // 0x0000000142A34AA0
bool sub_0000000142A34B50(void*, void*);   // 0x0000000142A34B50
void* sub_0000000142A34BA0(void*, void*);   // 0x0000000142A34BA0
void* sub_0000000142A34C40(void*);   // 0x0000000142A34C40
void* sub_0000000142A34C60(void*);   // 0x0000000142A34C60
void* sub_0000000142A36B30(void*, void*);   // 0x0000000142A36B30
void* sub_0000000142A36CF0(void*, void*);   // 0x0000000142A36CF0
void sub_0000000142A37030(void*, void*);   // 0x0000000142A37030
void* sub_0000000142A37240(void*);   // 0x0000000142A37240
bool sub_0000000142A38C70(Object_142A38C70*);   // 0x0000000142A38C70
int __WSAFDIsSet(void*, void*);   // 0x0000000143A448F3
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000142A37340
void sub_0000000142A37340(Object_142A37340* pArg1)
{
    unsigned char nLocal1 = 1;
    sub_0000000140338810(&pArg1->n958, &nLocal1);
    int nLocal2 = 0;
    Object_142A37340_1 tLocal3;
    sub_0000000142A34900(&tLocal3);
    while (!sub_00000001403387D0(&pArg1->n20, 5))
    {
        sub_0000000142A304B0((Object_142A304B0*)(&pArg1->n7F0));
        int nLocal4 = 1;
        int nLocal5 = 0;
        Object_142A37340_2 tLocal6;
        sub_00000001403361E0(&tLocal6.n10, (void*)8200);
        sub_00000001403361E0(&tLocal6.n2020, (void*)8200);
        sub_00000001403361E0(&tLocal6.n4030, (void*)8200);
        do
        {
            unsigned int nLocal7 = 0;
            for (; nLocal7 < tLocal6.n10; ++nLocal7)
            {
                if (tLocal6.a18[nLocal7] == ((long long*)g_0000000149A535C0)[0])
                {
                    break;
                }
            }
            if (nLocal7 == tLocal6.n10 && tLocal6.n10 < 0x400)
            {
                tLocal6.a18[nLocal7] = ((long long*)g_0000000149A535C0)[0];
                ++tLocal6.n10;
            }
        } while (false);
        long long nLocal8 = ((long long*)g_0000000149A535C0)[0];
        int nLocal9 = 0;
        nLocal2 = 0;
        sub_000000014107AFC0(&pArg1->n728);
        void* pLocal10 = &pArg1->n750;
        void* pLocal11;
        sub_0000000142A36B30(pLocal10, &pLocal11);
        void* pLocal12;
        for (; (pLocal12 = &pArg1->n750, sub_0000000142A34B50(&pLocal11, sub_0000000142A36CF0(pLocal12, &tLocal6))); sub_0000000142A34C60(&pLocal11))
        {
            Object_142A37340_4* pLocal13 = (Object_142A37340_4*)((Object_142A37340_3*)sub_0000000142A34C40(&pLocal11))->p00;
            void* pLocal14 = &pLocal13->n274;
            if (!sub_0000000142A28C10(pLocal14, 2))
            {
                unsigned char nLocal15 = 1;
                switch (sub_0000000141A0DDE0((Object_141A0DDE0*)pLocal13))
                {
                case 6:
                {
                    do
                    {
                        unsigned int nLocal16 = 0;
                        for (; nLocal16 < tLocal6.n10; ++nLocal16)
                        {
                            if (tLocal6.a18[nLocal16] == pLocal13->n18)
                            {
                                break;
                            }
                        }
                        if (nLocal16 == tLocal6.n10 && tLocal6.n10 < 0x400)
                        {
                            tLocal6.a18[nLocal16] = pLocal13->n18;
                            ++tLocal6.n10;
                        }
                    } while (false);
                    do
                    {
                        unsigned int nLocal17 = 0;
                        for (; nLocal17 < tLocal6.n4030; ++nLocal17)
                        {
                            if (tLocal6.a4038[nLocal17] == pLocal13->n18)
                            {
                                break;
                            }
                        }
                        if (nLocal17 == tLocal6.n4030 && tLocal6.n4030 < 0x400)
                        {
                            tLocal6.a4038[nLocal17] = pLocal13->n18;
                            ++tLocal6.n4030;
                        }
                    } while (false);
                    if (sub_0000000142A38C70((Object_142A38C70*)pLocal13))
                    {
                        do
                        {
                            unsigned int nLocal18 = 0;
                            for (; nLocal18 < tLocal6.n2020; ++nLocal18)
                            {
                                if (tLocal6.a2028[nLocal18] == pLocal13->n18)
                                {
                                    break;
                                }
                            }
                            if (nLocal18 == tLocal6.n2020 && tLocal6.n2020 < 0x400)
                            {
                                tLocal6.a2028[nLocal18] = pLocal13->n18;
                                ++tLocal6.n2020;
                            }
                        } while (false);
                    }
                    nLocal8 = ((Object_142A37340_5*)sub_00000001406C6F10(&nLocal8, &pLocal13->n18))->n00;
                    break;
                }
                case 3:
                {
                    do
                    {
                        unsigned int nLocal19 = 0;
                        for (; nLocal19 < tLocal6.n4030; ++nLocal19)
                        {
                            if (tLocal6.a4038[nLocal19] == pLocal13->n18)
                            {
                                break;
                            }
                        }
                        if (nLocal19 == tLocal6.n4030 && tLocal6.n4030 < 0x400)
                        {
                            tLocal6.a4038[nLocal19] = pLocal13->n18;
                            ++tLocal6.n4030;
                        }
                    } while (false);
                    do
                    {
                        unsigned int nLocal20 = 0;
                        for (; nLocal20 < tLocal6.n2020; ++nLocal20)
                        {
                            if (tLocal6.a2028[nLocal20] == pLocal13->n18)
                            {
                                break;
                            }
                        }
                        if (nLocal20 == tLocal6.n2020 && tLocal6.n2020 < 0x400)
                        {
                            tLocal6.a2028[nLocal20] = pLocal13->n18;
                            ++tLocal6.n2020;
                        }
                    } while (false);
                    nLocal8 = ((Object_142A37340_5*)sub_00000001406C6F10(&nLocal8, &pLocal13->n18))->n00;
                    break;
                }
                case 4:
                {
                    do
                    {
                        unsigned int nLocal21 = 0;
                        for (; nLocal21 < tLocal6.n10; ++nLocal21)
                        {
                            if (tLocal6.a18[nLocal21] == pLocal13->n18)
                            {
                                break;
                            }
                        }
                        if (nLocal21 == tLocal6.n10 && tLocal6.n10 < 0x400)
                        {
                            tLocal6.a18[nLocal21] = pLocal13->n18;
                            ++tLocal6.n10;
                        }
                    } while (false);
                    nLocal8 = ((Object_142A37340_5*)sub_00000001406C6F10(&nLocal8, &pLocal13->n18))->n00;
                    break;
                }
                case 8:
                    ++nLocal9;
                    break;
                default:
                {
                    nLocal15 = 0;
                }
                }
                if (nLocal15)
                {
                    if (nLocal2 >= (int)(long long)sub_0000000142A37240(&tLocal3))
                    {
                        sub_0000000142A37030(&tLocal3, &pLocal13);
                        ++nLocal2;
                    }
                    else
                    {
                        void* pLocal22 = pLocal13;
                        void* pLocal23 = (void*)(long long)nLocal2;
                        ((Object_142A37340_6*)sub_0000000142A34BA0(&tLocal3, pLocal23))->p00 = pLocal22;
                        ++nLocal2;
                    }
                    sub_0000000142A28240((Object_142A28240*)pLocal13);
                }
            }
        }
        sub_0000000140421040(&pArg1->n728);
        if (nLocal9 > 0)
        {
            nLocal4 = 0;
            nLocal5 = 0;
        }
        int nLocal24 = select(*(int*)((char*)&nLocal8 + 0) + 1, &tLocal6.n10, &tLocal6.n2020, &tLocal6.n4030, &nLocal4);
        if (false)
        {
            sub_0000000140DFE360(&nLocal24);
        }
        if (__WSAFDIsSet((void*)((long long*)g_0000000149A535C0)[0], &tLocal6.n10))
        {
            int nLocal25;
            do
            {
                unsigned char nLocal26;
                nLocal25 = recv((void*)((long long*)g_0000000149A535C0)[0], &nLocal26, 1, 0);
            } while (nLocal25 > 0);
        }
        int nLocal27 = 0;
        for (; nLocal27 < nLocal2; ++nLocal27)
        {
            Object_142A37340_7* pLocal28 = (Object_142A37340_7*)((Object_142A37340_6*)sub_0000000142A34BA0(&tLocal3, (void*)(long long)nLocal27))->p00;
            int nLocal29 = 0;
            sub_000000014107AFC0(&pLocal28->n248);
            if ((long long)pLocal28->p18 >= 0)
            {
                if (__WSAFDIsSet(pLocal28->p18, &tLocal6.n2020))
                {
                    nLocal29 |= 1;
                }
                if (__WSAFDIsSet(pLocal28->p18, &tLocal6.n10))
                {
                    nLocal29 |= 2;
                }
                if (__WSAFDIsSet(pLocal28->p18, &tLocal6.n4030))
                {
                    nLocal29 |= 4;
                }
            }
            if (sub_0000000141A0DDE0((Object_141A0DDE0*)pLocal28) == 8)
            {
                nLocal29 |= 8;
            }
            if (nLocal29)
            {
                sub_0000000142A33420((Object_142A33420*)pArg1, (Object_142A28240*)pLocal28, nLocal29);
            }
            sub_0000000140421040(&pLocal28->n248);
            sub_0000000141A0DF10((Object_141A0DF10*)pLocal28);
        }
    }
    sub_0000000142A34AA0(&tLocal3);
}
