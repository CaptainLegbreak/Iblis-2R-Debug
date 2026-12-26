// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C5D660;
struct Object_1433DE010;
struct Object_1433DE4D0;
struct Object_1433FE5C0;
struct Object_1434172C0;
struct Object_1434176A0;
struct Object_143417BE0;
struct Object_143417F50;
struct Object_143418510;
struct Object_143418570;
struct Object_143438FF0;
struct Object_143439580;
struct Object_1434519D0;
struct Object_1434C6D30;
struct Object_1434C6EF0;
struct Object_1434C6EF0_3;
struct Object_1434C3D40;
struct Object_1434C3D40_1;
struct Object_1434C3D40_2;
struct Object_1434C3D40_3;
struct Object_1434C3D40_4;
struct Object_1434C3D40_5;
struct Object_1434C3D40_6;
struct Object_1434C3D40_7;
struct Object_1434C3D40_8;
struct Object_1434C3D40_9;
struct Object_1434C3D40_10;
struct Object_1434C3D40_11;
struct Object_1434C3D40_12;
struct Object_1434C3D40
{
    long long _unk0x00[8];
};
struct Object_1434C3D40_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    long long n10;                      // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    long long n20;                      // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_1434C3D40_2
{
    char _unk0x00[0x68];
    Object_1434C3D40_11* p68;           // 0x68
    char _unk0x70[0x158];
    void* p1C8;                         // 0x1C8
    void* p1D0;                         // 0x1D0
};
struct Object_1434C3D40_3
{
    long long _unk0x00[8];
};
struct Object_1434C3D40_4
{
    long long _unk0x00[8];
};
struct Object_1434C3D40_5
{
    long long _unk0x00[8];
};
struct Object_1434C3D40_6
{
    void* _unk0x00[4];
};
struct Object_1434C3D40_7
{
    void* _unk0x00[4];
};
struct Object_1434C3D40_8
{
    void* _unk0x00[4];
};
struct Object_1434C3D40_9
{
    void* _unk0x00[4];
};
struct Object_1434C3D40_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    void* p80;                          // 0x80
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
struct Object_1434C3D40_11
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1434C3D40_12
{
    void* _unk0x00[4];
};
struct Interface_1434C3D40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9(void*, void*);
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(int);
};
struct Interface_1434C3D40_1
{
    virtual void vf0();
    virtual int vf1(void*, int, int, void*, void*, void*, void*);
};

struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
struct UVector32
{
    ~UVector32();   // 0x0000000143438E80
    UVector32(int, void*);   // 0x0000000143438E00
    // iblis: differs a constructor
    void* _unk0x00[1];
};
void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
int sub_00000001433D85A0(void*, int, int);   // 0x00000001433D85A0
int sub_00000001433D8CA0(void*, int, int);   // 0x00000001433D8CA0
void* sub_00000001433D8DE0(void*, void*);   // 0x00000001433D8DE0
void* sub_00000001433D8EC0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D8EC0
void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210
void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
int Length(Object_1433DE010*);   // 0x00000001433DE010
void* sub_00000001433DE190(void*);   // 0x00000001433DE190
int sub_00000001433FE5C0(Object_1433FE5C0*, int);   // 0x00000001433FE5C0
int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
int size(void*);   // 0x00000001433FEE50
void* sub_00000001434172C0(Object_1434172C0*);   // 0x00000001434172C0
void* sub_00000001434176A0(Object_1434176A0*, void*, int*);   // 0x00000001434176A0
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50
void* sub_0000000143418510(Object_143418510*);   // 0x0000000143418510
// iblis: differs the caller takes 8 bytes
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
void* sub_0000000143438D80(void*, void*);   // 0x0000000143438D80
void sub_0000000143438FF0(Object_143438FF0*, int, int);   // 0x0000000143438FF0
void sub_0000000143439580(Object_143439580*, int);   // 0x0000000143439580
void sub_00000001434519D0(Object_1434519D0*, int, void*);   // 0x00000001434519D0
int peeki(void*);   // 0x0000000143451C30
int sub_0000000143451D20(void*, int, void*);   // 0x0000000143451D20
bool sub_00000001434C00E0(int);   // 0x00000001434C00E0
int sub_00000001434C52E0(int);   // 0x00000001434C52E0
bool sub_00000001434C5320(unsigned short);   // 0x00000001434C5320
int sub_00000001434C5390(int);   // 0x00000001434C5390
void sub_00000001434C6870(void*, void*);   // 0x00000001434C6870
void sub_00000001434C68A0(void*, void*, void*);   // 0x00000001434C68A0
void sub_00000001434C69A0(void*);   // 0x00000001434C69A0
void* sub_00000001434C6A40(void*);   // 0x00000001434C6A40
void sub_00000001434C6D30(Object_1434C6D30**, Object_1434C6D30*, int*);   // 0x00000001434C6D30
void* sub_00000001434C6E40(void*);   // 0x00000001434C6E40
bool sub_00000001434C6E60(void*);   // 0x00000001434C6E60
void* sub_00000001434C6EF0(Object_1434C6EF0*, Object_1434C6EF0_3*);   // 0x00000001434C6EF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434C3D40
int sub_00000001434C3D40(Object_1434C3D40_2* pArg1, Object_1434C3D40_1* pArg2, int nArg3, int nArg4, void* pArg5)
{
    if (nArg3 >= nArg4)
    {
        return 0;
    }
    Object_1434C3D40 tLocal5;
    sub_0000000140C5D660((Object_140C5D660*)(&tLocal5));
    void* pLocal6;
    sub_00000001434C6870(&pLocal6, 0);
    int nLocal7 = 0;
    if (pArg2->n08 & sub_00000001434C5390(2) && pArg2->n20 <= (long long)nArg3 && pArg2->n10 >= (long long)nArg4 && (long long)pArg2->n1C >= (long long)nArg4 - pArg2->n20)
    {
        sub_00000001433D8EC0((Object_1433DE4D0*)(&tLocal5), 0, (unsigned short*)((char*)((short*)pArg2->p30 + nArg3) - (pArg2->n20 << 1)), nArg4 - nArg3);
    }
    else
    {
        sub_0000000143418570((Object_143418570*)pArg2, (void*)(long long)nArg3);
        int nLocal8 = nArg4;
        (long long)nLocal8 <= (long long)sub_0000000143417BE0((Object_143417BE0*)pArg2) || (_wassert(L"limit <= utext_nativeLength_58(inText)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\dictbe.cpp", 0x491), 0);
        if ((long long)nLocal8 > (long long)sub_0000000143417BE0((Object_143417BE0*)pArg2))
        {
            nLocal8 = (int)(long long)sub_0000000143417BE0((Object_143417BE0*)pArg2);
        }
        void* pLocal9 = operator new(32);
        sub_00000001434C6D30((Object_1434C6D30**)(&pLocal6), pLocal9 ? (Object_1434C6D30*)sub_0000000143438D80(pLocal9, &nLocal7) : 0, &nLocal7);
        if ((char)sub_00000001434C00E0(nLocal7))
        {
            int nLocal1 = 0;
            sub_00000001434C69A0(&pLocal6);
            ((UnicodeString*)(&tLocal5))->UnicodeString::~UnicodeString();
            return nLocal1;
        }
        while ((long long)sub_0000000143418510((Object_143418510*)pArg2) < (long long)nLocal8)
        {
            int nLocal10 = (int)(long long)sub_0000000143418510((Object_143418510*)pArg2);
            unsigned int nLocal11 = sub_0000000143417F50((Object_143417F50*)pArg2);
            nLocal11 != -1 || (_wassert(L"c != (-1)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\dictbe.cpp", 0x49C), 0);
            sub_00000001433D9210(&tLocal5, nLocal11);
            while (sub_00000001433FEE10(sub_00000001434C6A40(&pLocal6)) < Length((Object_1433DE010*)(&tLocal5)))
            {
                void* pLocal12 = sub_00000001434C6A40(&pLocal6);
                sub_00000001434519D0((Object_1434519D0*)pLocal12, nLocal10, &nLocal7);
            }
        }
        void* pLocal13 = sub_00000001434C6A40(&pLocal6);
        sub_00000001434519D0((Object_1434519D0*)pLocal13, nLocal8, &nLocal7);
    }
    if (!(char)((Interface_1434C3D40*)pArg1->p1D0)->vf9(&tLocal5, &nLocal7))
    {
        Object_1434C3D40_3 tLocal14;
        sub_0000000140C5D660((Object_140C5D660*)(&tLocal14));
        void* pLocal15 = operator new(32);
        void* pLocal16;
        sub_00000001434C68A0(&pLocal16, pLocal15 ? sub_0000000143438D80(pLocal15, &nLocal7) : 0, &nLocal7);
        if ((char)sub_00000001434C00E0(nLocal7))
        {
            int nLocal2 = 0;
            sub_00000001434C69A0(&pLocal16);
            ((UnicodeString*)(&tLocal14))->UnicodeString::~UnicodeString();
            sub_00000001434C69A0(&pLocal6);
            ((UnicodeString*)(&tLocal5))->UnicodeString::~UnicodeString();
            return nLocal2;
        }
        Object_1434C3D40_4 tLocal17;
        sub_0000000140C5D660((Object_140C5D660*)(&tLocal17));
        Object_1434C3D40_5 tLocal18;
        sub_0000000140C5D660((Object_140C5D660*)(&tLocal18));
        int nLocal19 = 0;
        while (nLocal19 < Length((Object_1433DE010*)(&tLocal5)))
        {
            sub_00000001433DE190(&tLocal17);
            int nLocal20 = nLocal19;
            int nLocal21 = sub_00000001433D8340(&tLocal5, nLocal19);
            for (;;)
            {
                sub_00000001433D9210(&tLocal17, nLocal21);
                nLocal19 = sub_00000001433D85A0(&tLocal5, nLocal19, 1);
                if (nLocal19 == Length((Object_1433DE010*)(&tLocal5)))
                {
                    break;
                }
                nLocal21 = sub_00000001433D8340(&tLocal5, nLocal19);
                if ((char)((Interface_1434C3D40*)pArg1->p1D0)->vf12(nLocal21))
                {
                    break;
                }
            }
            ((Interface_1434C3D40*)pArg1->p1D0)->vf2(&tLocal17, &tLocal18, &nLocal7);
            sub_00000001433DDA00(&tLocal14, &tLocal18);
            int nLocal23;
            if ((char)sub_00000001434C6E60(&pLocal6))
            {
                void* pLocal22 = sub_00000001434C6A40(&pLocal6);
                nLocal23 = sub_00000001433FE5C0((Object_1433FE5C0*)pLocal22, nLocal20);
            }
            else
            {
                nLocal23 = nLocal20 + nArg3;
            }
            int nLocal24 = nLocal23;
            while (sub_00000001433FEE10(sub_00000001434C6A40(&pLocal16)) < Length((Object_1433DE010*)(&tLocal14)))
            {
                void* pLocal25 = sub_00000001434C6A40(&pLocal16);
                sub_00000001434519D0((Object_1434519D0*)pLocal25, nLocal24, &nLocal7);
                if ((char)sub_00000001434C00E0(nLocal7))
                {
                    break;
                }
            }
        }
        sub_00000001433FEE10(sub_00000001434C6A40(&pLocal16)) == Length((Object_1433DE010*)(&tLocal14)) || (_wassert(L"normalizedMap->size() == normalizedInput.length()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\dictbe.cpp", 0x4CD), 0);
        int nLocal28;
        if ((char)sub_00000001434C6E60(&pLocal6))
        {
            void* pLocal26 = sub_00000001434C6A40(&pLocal6);
            int nLocal27 = Length((Object_1433DE010*)(&tLocal5));
            nLocal28 = sub_00000001433FE5C0((Object_1433FE5C0*)pLocal26, nLocal27);
        }
        else
        {
            nLocal28 = Length((Object_1433DE010*)(&tLocal5)) + nArg3;
        }
        int nLocal29 = nLocal28;
        void* pLocal30 = sub_00000001434C6A40(&pLocal16);
        sub_00000001434519D0((Object_1434519D0*)pLocal30, nLocal29, &nLocal7);
        sub_00000001434C6EF0((Object_1434C6EF0*)(&pLocal6), (Object_1434C6EF0_3*)(&pLocal16));
        sub_00000001433D8DE0(&tLocal5, &tLocal14);
        ((UnicodeString*)(&tLocal18))->UnicodeString::~UnicodeString();
        ((UnicodeString*)(&tLocal17))->UnicodeString::~UnicodeString();
        sub_00000001434C69A0(&pLocal16);
        ((UnicodeString*)(&tLocal14))->UnicodeString::~UnicodeString();
    }
    int nLocal31 = sub_00000001433D8CA0(&tLocal5, 0, 0x7FFFFFFF);
    if (nLocal31 != Length((Object_1433DE010*)(&tLocal5)))
    {
        char nLocal32 = (char)sub_00000001434C6E60(&pLocal6);
        if (!nLocal32)
        {
            void* pLocal33 = operator new(32);
            sub_00000001434C6D30((Object_1434C6D30**)(&pLocal6), pLocal33 ? (Object_1434C6D30*)sub_0000000143438D80(pLocal33, &nLocal7) : 0, &nLocal7);
            if ((char)sub_00000001434C00E0(nLocal7))
            {
                int nLocal3 = 0;
                sub_00000001434C69A0(&pLocal6);
                ((UnicodeString*)(&tLocal5))->UnicodeString::~UnicodeString();
                return nLocal3;
            }
        }
        int nLocal34 = 0;
        int nLocal35 = 0;
        for (; ; nLocal35 = sub_00000001433D85A0(&tLocal5, nLocal35, 1))
        {
            nLocal35 >= nLocal34 || (_wassert(L"cuIdx >= cpIdx", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\dictbe.cpp", 0x4E6), 0);
            if (nLocal32)
            {
                void* pLocal36 = sub_00000001434C6A40(&pLocal6);
                void* pLocal37 = sub_00000001434C6A40(&pLocal6);
                int nLocal38 = sub_00000001433FE5C0((Object_1433FE5C0*)pLocal37, nLocal35);
                sub_0000000143438FF0((Object_143438FF0*)pLocal36, nLocal38, nLocal34);
            }
            else
            {
                void* pLocal39 = sub_00000001434C6A40(&pLocal6);
                sub_00000001434519D0((Object_1434519D0*)pLocal39, nLocal35 + nArg3, &nLocal7);
            }
            ++nLocal34;
            if (nLocal35 == Length((Object_1433DE010*)(&tLocal5)))
            {
                break;
            }
        }
    }
    Object_1434C3D40_6 tLocal40;
    ((UVector32*)(&tLocal40))->UVector32::UVector32(nLocal31 + 1, &nLocal7);
    sub_00000001434519D0((Object_1434519D0*)(&tLocal40), 0, &nLocal7);
    int nLocal41 = 1;
    for (; nLocal41 <= nLocal31; ++nLocal41)
    {
        sub_00000001434519D0((Object_1434519D0*)(&tLocal40), -1, &nLocal7);
    }
    Object_1434C3D40_7 tLocal42;
    ((UVector32*)(&tLocal42))->UVector32::UVector32(nLocal31 + 1, &nLocal7);
    int nLocal43 = 0;
    for (; nLocal43 <= nLocal31; ++nLocal43)
    {
        sub_00000001434519D0((Object_1434519D0*)(&tLocal42), -1, &nLocal7);
    }
    int nLocal44 = 20;
    Object_1434C3D40_8 tLocal45;
    ((UVector32*)(&tLocal45))->UVector32::UVector32(nLocal31, &nLocal7);
    sub_0000000143439580((Object_143439580*)(&tLocal45), nLocal31);
    Object_1434C3D40_9 tLocal46;
    ((UVector32*)(&tLocal46))->UVector32::UVector32(nLocal31, &nLocal7);
    sub_0000000143439580((Object_143439580*)(&tLocal46), nLocal31);
    Object_1434C3D40_10 tLocal47;
    tLocal47.n00 = 0x345AD82C;
    tLocal47.n04 = 0;
    tLocal47.n08 = 0;
    tLocal47.n0C = 144;
    tLocal47.p10 = 0;
    tLocal47.n18 = 0;
    tLocal47.n1C = 0;
    tLocal47.p20 = 0;
    tLocal47.n28 = 0;
    tLocal47.n2C = 0;
    tLocal47.p30 = 0;
    tLocal47.p38 = 0;
    tLocal47.p40 = 0;
    tLocal47.p48 = 0;
    tLocal47.p50 = 0;
    tLocal47.p58 = 0;
    tLocal47.p60 = 0;
    tLocal47.p68 = 0;
    tLocal47.p70 = 0;
    tLocal47.n78 = 0;
    tLocal47.n7C = 0;
    tLocal47.p80 = 0;
    tLocal47.n88 = 0;
    tLocal47.n8C = 0;
    sub_00000001434176A0((Object_1434176A0*)(&tLocal47), &tLocal5, &nLocal7);
    int nLocal48 = 0;
    unsigned char nLocal49 = 0;
    int nLocal50 = 0;
    for (; nLocal50 < nLocal31; ++nLocal50, nLocal48 = sub_00000001433D85A0(&tLocal5, nLocal48, 1))
    {
        if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal40), nLocal50) == -1)
        {
            continue;
        }
        sub_0000000143418570((Object_143418570*)(&tLocal47), (void*)(long long)nLocal48);
        int nLocal51 = ((Interface_1434C3D40_1*)pArg1->p1C8)->vf1(&tLocal47, 20, nLocal31, 0, sub_00000001434C6E40(&tLocal46), sub_00000001434C6E40(&tLocal45), 0);
        if (!nLocal51 || sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal46), 0) != 1)
        {
            void* pLocal52 = &pArg1->p68;
            if (!(char)((bool (*)(void*, int))pArg1->p68->p30)(pLocal52, sub_00000001433D8340(&tLocal5, nLocal48)))
            {
                sub_0000000143438FF0((Object_143438FF0*)(&tLocal45), 255, nLocal51);
                int nLocal53 = nLocal51;
                ++nLocal51;
                sub_0000000143438FF0((Object_143438FF0*)(&tLocal46), 1, nLocal53);
            }
        }
        int nLocal54 = 0;
        for (; nLocal54 < nLocal51; ++nLocal54)
        {
            int nLocal55 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal40), nLocal50);
            unsigned int nLocal56 = nLocal55 + sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal45), nLocal54);
            int nLocal57;
            if (nLocal56 < (unsigned int)sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal40), (nLocal57 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal46), nLocal54) + nLocal50)))
            {
                sub_0000000143438FF0((Object_143438FF0*)(&tLocal40), nLocal56, nLocal57);
                sub_0000000143438FF0((Object_143438FF0*)(&tLocal42), nLocal50, nLocal57);
            }
        }
        unsigned char nLocal58 = (unsigned char)sub_00000001434C5320((unsigned short)sub_00000001433D8340(&tLocal5, nLocal48));
        int nLocal59 = 1;
        if (!nLocal49 && nLocal58)
        {
            int nLocal60 = sub_00000001433D85A0(&tLocal5, nLocal48, 1);
            while (nLocal60 < Length((Object_1433DE010*)(&tLocal5)) && nLocal59 < 20 && sub_00000001434C5320((unsigned short)sub_00000001433D8340(&tLocal5, nLocal60)))
            {
                nLocal60 = sub_00000001433D85A0(&tLocal5, nLocal60, 1);
                ++nLocal59;
            }
            if (nLocal59 < 20)
            {
                int nLocal61 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal40), nLocal50);
                unsigned int nLocal62 = nLocal61 + sub_00000001434C52E0(nLocal59);
                if (nLocal62 < (unsigned int)sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal40), nLocal60))
                {
                    sub_0000000143438FF0((Object_143438FF0*)(&tLocal40), nLocal62, nLocal60);
                    sub_0000000143438FF0((Object_143438FF0*)(&tLocal42), nLocal50, nLocal50 + nLocal59);
                }
            }
        }
        nLocal49 = nLocal58;
    }
    sub_00000001434172C0((Object_1434172C0*)(&tLocal47));
    Object_1434C3D40_12 tLocal63;
    ((UVector32*)(&tLocal63))->UVector32::UVector32(nLocal31 + 1, &nLocal7);
    int nLocal64 = 0;
    if (sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal40), nLocal31) == -1)
    {
        sub_00000001434519D0((Object_1434519D0*)(&tLocal63), nLocal31, &nLocal7);
        ++nLocal64;
    }
    else
    {
        int nLocal65 = nLocal31;
        for (; nLocal65 > 0; nLocal65 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal42), nLocal65))
        {
            sub_00000001434519D0((Object_1434519D0*)(&tLocal63), nLocal65, &nLocal7);
            ++nLocal64;
        }
        !sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal42), sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal63), nLocal64 - 1)) || (_wassert(L"prev.elementAti(t_boundary.elementAti(numBreaks - 1)) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\dictbe.cpp", 0x55F), 0);
    }
    if (!size(pArg5) || peeki(pArg5) < nArg3)
    {
        sub_00000001434519D0((Object_1434519D0*)(&tLocal63), 0, &nLocal7);
        ++nLocal64;
    }
    int nLocal66 = nLocal64 - 1;
    for (; nLocal66 >= 0; --nLocal66)
    {
        int nLocal67 = sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal63), nLocal66);
        int nLocal69;
        if ((char)sub_00000001434C6E60(&pLocal6))
        {
            void* pLocal68 = sub_00000001434C6A40(&pLocal6);
            nLocal69 = sub_00000001433FE5C0((Object_1433FE5C0*)pLocal68, nLocal67);
        }
        else
        {
            nLocal69 = nLocal67 + nArg3;
        }
        int nLocal70 = nLocal69;
        !size(pArg5) || peeki(pArg5) < nLocal70 || (_wassert(L"foundBreaks.size() == 0 ||foundBreaks.peeki() < utextPos", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\dictbe.cpp", 0x570), 0);
        sub_0000000143451D20(pArg5, nLocal70, &nLocal7);
    }
    int nLocal4 = nLocal64;
    ((UVector32*)(&tLocal63))->UVector32::~UVector32();
    ((UVector32*)(&tLocal46))->UVector32::~UVector32();
    ((UVector32*)(&tLocal45))->UVector32::~UVector32();
    ((UVector32*)(&tLocal42))->UVector32::~UVector32();
    ((UVector32*)(&tLocal40))->UVector32::~UVector32();
    sub_00000001434C69A0(&pLocal6);
    ((UnicodeString*)(&tLocal5))->UnicodeString::~UnicodeString();
    return nLocal4;
}
