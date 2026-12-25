// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433F0C50;
struct Object_1433FE690;
struct Object_1433FE690_1;
struct Object_143417F50;
struct Object_1434180D0;
struct Object_143418570;
struct Object_1433E0000;
struct Object_1433E0000_1;
struct Object_1433E0000_2;
struct Object_1433E0000_3;
struct Object_1433E0000_4;
struct Object_1433E0000_5;
struct Object_1433E0000
{
    int n00;                            // 0x00
};
struct Object_1433E0000_1
{
    char _unk0x00[0x8];
    Object_1433E0000_4* p08;            // 0x08
    char _unk0x10[0x10];
    Object_1433E0000_2* p20;            // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    void* p50;                          // 0x50
    char _unk0x58[0x18];
    void* p70;                          // 0x70
    long long n78;                      // 0x78
    char _unk0x80[0x2];
    char n82;                           // 0x82
    char _unk0x83[0x5];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    char _unk0xA0[0x8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x93];
    int n13C;                           // 0x13C
};
struct Object_1433E0000_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    Object_1433E0000_3* p38;            // 0x38
};
struct Object_1433E0000_3
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1433E0000_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x60];
    int n7C;                            // 0x7C
    char _unk0x80[0x20];
    int nA0;                            // 0xA0
    char _unk0xA4[0xC];
    void* pB0;                          // 0xB0
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    void* pC0;                          // 0xC0
};
struct Object_1433E0000_5
{
    unsigned short n00;                 // 0x00
};
struct Interface_1433E0000
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(int);
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433E7420(void*, void*, char, void*);   // 0x00000001433E7420
bool sub_00000001433F0C50(Object_1433F0C50*, int*);   // 0x00000001433F0C50
char sub_00000001433F79A0(int);   // 0x00000001433F79A0
bool sub_00000001433FE560(char*, int);   // 0x00000001433FE560
char sub_00000001433FE690(Object_1433FE690*, void*, Object_1433FE690_1*);   // 0x00000001433FE690
int sub_0000000143417D70(void*);   // 0x0000000143417D70
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001433E0000
unsigned char sub_00000001433E0000(Object_1433E0000_1* pArg1, Object_1433E0000* pArg2)
{
    if (sub_00000001433DF1F0(pArg2->n00))
    {
        return 0;
    }
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        pArg2->n00 = pArg1->n13C;
        return 0;
    }
    if (!pArg1->p20->p20 && pArg1->p30 == pArg1->p20->p10 && pArg1->p30 == (void*)(long long)pArg1->p20->n1C)
    {
        return (unsigned char)sub_00000001433F0C50((Object_1433F0C50*)pArg1, (int*)pArg2);
    }
    void* pLocal1 = pArg1->p90;
    if (!pLocal1)
    {
        pLocal1 = pArg1->p70;
    }
    if (pArg1->n82)
    {
        pArg1->p98 = pArg1->p90;
        if (pArg1->p88 == pArg1->p90)
        {
            if ((long long)pLocal1 >= pArg1->n78)
            {
                pArg1->n82 = 0;
                pArg1->nA8 = 1;
                return 0;
            }
            void* pLocal2 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
            if ((long long)pLocal2 >= 0 && (long long)pLocal2 <= (long long)pArg1->p20->n1C)
            {
                pArg1->p20->n28 = *(int*)((char*)&pLocal2 + 0);
            }
            else
            {
                sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
            }
            int nLocal3;
            if (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800)
            {
                nLocal3 = ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28];
                ++pArg1->p20->n28;
            }
            else
            {
                nLocal3 = sub_0000000143417F50((Object_143417F50*)pArg1->p20);
            }
            void* pLocal4;
            if (pArg1->p20->n28 <= pArg1->p20->n1C)
            {
                pLocal4 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
            }
            else
            {
                pLocal4 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
            }
            pLocal1 = pLocal4;
        }
    }
    else
    {
        if ((long long)pArg1->p98 >= 0)
        {
            pArg1->nA8 = 1;
            return 0;
        }
    }
    long long nLocal5;
    if (!pArg1->p20->p38->p48)
    {
        nLocal5 = pArg1->n78 - (long long)pArg1->p08->n7C;
        if ((long long)pLocal1 > nLocal5)
        {
            pArg1->n82 = 0;
            pArg1->nA8 = 1;
            return 0;
        }
    }
    else
    {
        nLocal5 = pArg1->n78 - (long long)(int)(pArg1->p08->n7C > 0);
    }
    (long long)pLocal1 >= 0 || (_wassert(L"startPos >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 693), 0);
    switch (pArg1->p08->nA0)
    {
    case 0:
    {
        for (;;)
        {
            sub_00000001433E7420(pArg1, pLocal1, 0, pArg2);
            if (sub_00000001433DF1F0(pArg2->n00))
            {
                return 0;
            }
            if (pArg1->n82)
            {
                return 1;
            }
            if ((long long)pLocal1 >= nLocal5)
            {
                pArg1->nA8 = 1;
                return 0;
            }
            void* pLocal6 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
            if ((long long)pLocal6 >= 0 && (long long)pLocal6 <= (long long)pArg1->p20->n1C)
            {
                pArg1->p20->n28 = *(int*)((char*)&pLocal6 + 0);
            }
            else
            {
                sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
            }
                int nLocal7;
            if (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800)
            {
                nLocal7 = ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28];
                ++pArg1->p20->n28;
            }
            else
            {
                nLocal7 = sub_0000000143417F50((Object_143417F50*)pArg1->p20);
            }
                void* pLocal8;
            if (pArg1->p20->n28 <= pArg1->p20->n1C)
            {
                pLocal8 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
            }
            else
            {
                pLocal8 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
            }
            pLocal1 = pLocal8;
            if (sub_00000001433FE690((Object_1433FE690*)pArg1, pLocal1, (Object_1433FE690_1*)pArg2))
            {
                return 0;
            }
        }
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 720), 0);
    }
    case 3:
        if ((long long)pLocal1 > (long long)pArg1->p70)
        {
            pArg1->n82 = 0;
            return 0;
        }
        sub_00000001433E7420(pArg1, pLocal1, 0, pArg2);
        if (sub_00000001433DF1F0(pArg2->n00))
        {
            return 0;
        }
        return (unsigned char)pArg1->n82;
        int nLocal12;
    case 2:
    {
        pArg1->p08->n7C > 0 || (_wassert(L"fPattern->fMinMatchLen > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 739), 0);
        void* pLocal9 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
        if ((long long)pLocal9 >= 0 && (long long)pLocal9 <= (long long)pArg1->p20->n1C)
        {
            pArg1->p20->n28 = *(int*)((char*)&pLocal9 + 0);
        }
        else
        {
            sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
        }
        for (;;)
        {
            void* pLocal10 = pLocal1;
                int nLocal11;
            if (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800)
            {
                nLocal11 = ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28];
                ++pArg1->p20->n28;
            }
            else
            {
                nLocal11 = sub_0000000143417F50((Object_143417F50*)pArg1->p20);
            }
            nLocal12 = nLocal11;
                void* pLocal13;
            if (pArg1->p20->n28 <= pArg1->p20->n1C)
            {
                pLocal13 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
            }
            else
            {
                pLocal13 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
            }
            pLocal1 = pLocal13;
                void* pLocal14;
            if (nLocal12 >= 0 && ((nLocal12 < 256 && (pLocal14 = pArg1->p08->pC0, sub_00000001433FE560(pLocal14, nLocal12))) || (nLocal12 >= 256 && (char)((Interface_1433E0000*)pArg1->p08->pB0)->vf6(nLocal12))))
            {
                sub_00000001433E7420(pArg1, pLocal10, 0, pArg2);
                if (sub_00000001433DF1F0(pArg2->n00))
                {
                    return 0;
                }
                if (pArg1->n82)
                {
                    return 1;
                }
                void* pLocal15 = (void*)((char*)pLocal10 - (char*)pArg1->p20->p20);
                if ((long long)pLocal15 >= 0 && (long long)pLocal15 <= (long long)pArg1->p20->n1C)
                {
                    pArg1->p20->n28 = *(int*)((char*)&pLocal15 + 0);
                }
                else
                {
                    sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal10);
                }
            }
            if ((long long)pLocal1 > nLocal5)
            {
                pArg1->n82 = 0;
                pArg1->nA8 = 1;
                return 0;
            }
            if (sub_00000001433FE690((Object_1433FE690*)pArg1, pLocal1, (Object_1433FE690_1*)pArg2))
            {
                return 0;
            }
        }
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 768), 0);
    }
    case 1:
    case 5:
    {
        pArg1->p08->n7C > 0 || (_wassert(L"fPattern->fMinMatchLen > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 774), 0);
        int nLocal16 = pArg1->p08->nB8;
        void* pLocal17 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
        if ((long long)pLocal17 >= 0 && (long long)pLocal17 <= (long long)pArg1->p20->n1C)
        {
            pArg1->p20->n28 = *(int*)((char*)&pLocal17 + 0);
        }
        else
        {
            sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
        }
        for (;;)
        {
            void* pLocal18 = pLocal1;
                int nLocal19;
            if (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800)
            {
                nLocal19 = ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28];
                ++pArg1->p20->n28;
            }
            else
            {
                nLocal19 = sub_0000000143417F50((Object_143417F50*)pArg1->p20);
            }
            nLocal12 = nLocal19;
                void* pLocal20;
            if (pArg1->p20->n28 <= pArg1->p20->n1C)
            {
                pLocal20 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
            }
            else
            {
                pLocal20 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
            }
            pLocal1 = pLocal20;
            if (nLocal12 == nLocal16)
            {
                sub_00000001433E7420(pArg1, pLocal18, 0, pArg2);
                if (sub_00000001433DF1F0(pArg2->n00))
                {
                    return 0;
                }
                if (pArg1->n82)
                {
                    return 1;
                }
                void* pLocal21 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
                if ((long long)pLocal21 >= 0 && (long long)pLocal21 <= (long long)pArg1->p20->n1C)
                {
                    pArg1->p20->n28 = *(int*)((char*)&pLocal21 + 0);
                }
                else
                {
                    sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
                }
            }
            if ((long long)pLocal1 > nLocal5)
            {
                pArg1->n82 = 0;
                pArg1->nA8 = 1;
                return 0;
            }
            if (sub_00000001433FE690((Object_1433FE690*)pArg1, pLocal1, (Object_1433FE690_1*)pArg2))
            {
                return 0;
            }
        }
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 800), 0);
    }
    case 4:
    {
            int nLocal24;
        if (pLocal1 == pArg1->p50)
        {
            sub_00000001433E7420(pArg1, pLocal1, 0, pArg2);
            if (sub_00000001433DF1F0(pArg2->n00))
            {
                return 0;
            }
            if (pArg1->n82)
            {
                return 1;
            }
            void* pLocal22 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
            if ((long long)pLocal22 >= 0 && (long long)pLocal22 <= (long long)pArg1->p20->n1C)
            {
                pArg1->p20->n28 = *(int*)((char*)&pLocal22 + 0);
            }
            else
            {
                sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
            }
                int nLocal23;
            if (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800)
            {
                nLocal23 = ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28];
                ++pArg1->p20->n28;
            }
            else
            {
                nLocal23 = sub_0000000143417F50((Object_143417F50*)pArg1->p20);
            }
            nLocal24 = nLocal23;
                void* pLocal25;
            if (pArg1->p20->n28 <= pArg1->p20->n1C)
            {
                pLocal25 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
            }
            else
            {
                pLocal25 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
            }
            pLocal1 = pLocal25;
        }
        else
        {
            void* pLocal26 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
            if ((long long)pLocal26 >= 0 && (long long)pLocal26 <= (long long)pArg1->p20->n1C)
            {
                pArg1->p20->n28 = *(int*)((char*)&pLocal26 + 0);
            }
            else
            {
                sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
            }
                int nLocal30;
            if (pArg1->p20->n28 > 0 && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28 - 1] < 0xD800)
            {
                void* pLocal27 = pArg1->p20->p30;
                int nLocal28 = pArg1->p20->n28 - 1;
                pArg1->p20->n28 = nLocal28;
                unsigned long long nLocal29 = (long long)nLocal28 << 1;
                nLocal30 = ((Object_1433E0000_5*)((char*)pLocal27 + nLocal29))->n00;
            }
            else
            {
                nLocal30 = sub_00000001434180D0((Object_1434180D0*)pArg1->p20);
            }
            nLocal24 = nLocal30;
            void* pLocal31 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
            if ((long long)pLocal31 >= 0 && (long long)pLocal31 <= (long long)pArg1->p20->n1C)
            {
                pArg1->p20->n28 = *(int*)((char*)&pLocal31 + 0);
            }
            else
            {
                sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
            }
        }
        if (pArg1->p08->n18 & 1)
        {
            for (;;)
            {
                if (nLocal24 == 10)
                {
                    sub_00000001433E7420(pArg1, pLocal1, 0, pArg2);
                    if (sub_00000001433DF1F0(pArg2->n00))
                    {
                        return 0;
                    }
                    if (pArg1->n82)
                    {
                        return 1;
                    }
                    void* pLocal32 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
                    if ((long long)pLocal32 >= 0 && (long long)pLocal32 <= (long long)pArg1->p20->n1C)
                    {
                        pArg1->p20->n28 = *(int*)((char*)&pLocal32 + 0);
                    }
                    else
                    {
                        sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
                    }
                }
                if ((long long)pLocal1 >= nLocal5)
                {
                    pArg1->n82 = 0;
                    pArg1->nA8 = 1;
                    return 0;
                }
                    int nLocal33;
                if (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800)
                {
                    nLocal33 = ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28];
                    ++pArg1->p20->n28;
                }
                else
                {
                    nLocal33 = sub_0000000143417F50((Object_143417F50*)pArg1->p20);
                }
                nLocal24 = nLocal33;
                    void* pLocal34;
                if (pArg1->p20->n28 <= pArg1->p20->n1C)
                {
                    pLocal34 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
                }
                else
                {
                    pLocal34 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
                }
                pLocal1 = pLocal34;
                if (sub_00000001433FE690((Object_1433FE690*)pArg1, pLocal1, (Object_1433FE690_1*)pArg2))
                {
                    return 0;
                }
            }
        }
        else
        {
            for (;;)
            {
                if (sub_00000001433F79A0(nLocal24))
                {
                    if (nLocal24 == 13 && (long long)pLocal1 < pArg1->n78 && (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800 ? ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] : sub_0000000143417D70(pArg1->p20)) == 10)
                    {
                            int nLocal35;
                        if (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800)
                        {
                            nLocal35 = ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28];
                            ++pArg1->p20->n28;
                        }
                        else
                        {
                            nLocal35 = sub_0000000143417F50((Object_143417F50*)pArg1->p20);
                        }
                            void* pLocal36;
                        if (pArg1->p20->n28 <= pArg1->p20->n1C)
                        {
                            pLocal36 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
                        }
                        else
                        {
                            pLocal36 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
                        }
                        pLocal1 = pLocal36;
                    }
                    sub_00000001433E7420(pArg1, pLocal1, 0, pArg2);
                    if (sub_00000001433DF1F0(pArg2->n00))
                    {
                        return 0;
                    }
                    if (pArg1->n82)
                    {
                        return 1;
                    }
                    void* pLocal37 = (void*)((char*)pLocal1 - (char*)pArg1->p20->p20);
                    if ((long long)pLocal37 >= 0 && (long long)pLocal37 <= (long long)pArg1->p20->n1C)
                    {
                        pArg1->p20->n28 = *(int*)((char*)&pLocal37 + 0);
                    }
                    else
                    {
                        sub_0000000143418570((Object_143418570*)pArg1->p20, pLocal1);
                    }
                }
                if ((long long)pLocal1 >= nLocal5)
                {
                    pArg1->n82 = 0;
                    pArg1->nA8 = 1;
                    return 0;
                }
                    int nLocal38;
                if (pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800)
                {
                    nLocal38 = ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28];
                    ++pArg1->p20->n28;
                }
                else
                {
                    nLocal38 = sub_0000000143417F50((Object_143417F50*)pArg1->p20);
                }
                nLocal24 = nLocal38;
                    void* pLocal39;
                if (pArg1->p20->n28 <= pArg1->p20->n1C)
                {
                    pLocal39 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
                }
                else
                {
                    pLocal39 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
                }
                pLocal1 = pLocal39;
                if (sub_00000001433FE690((Object_1433FE690*)pArg1, pLocal1, (Object_1433FE690_1*)pArg2))
                {
                    return 0;
                }
            }
        }
    }
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 880), 0);
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp", 883), 0);
        return 0;
    }
}
