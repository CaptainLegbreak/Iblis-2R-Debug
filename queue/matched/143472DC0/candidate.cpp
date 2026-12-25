// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DA2E0;
struct Object_1433DE010;
struct Object_143471E10_2;
struct Object_143474360;
struct Object_143474450;
struct Object_143474760;
struct Object_1434A6030;
struct Object_1434A6140;
struct Object_1434A6140_1;
struct Object_1434A6350;
struct UnicodeString;
struct Object_143472DC0;
struct Object_143472DC0_1;
struct Object_143472DC0_2;
struct Object_143472DC0_3;
struct Object_143472DC0
{
    int n00;                            // 0x00
};
struct Object_143472DC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143472DC0_2
{
    int n00;                            // 0x00
};
struct Object_143472DC0_3
{
    long long _unk0x00[8];
};

struct Class_1433D8D80
{
    void* operator=(void*);   // 0x00000001433D8D80
    void* _unk0x00[1];
};
struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_00000001433DA2E0(Object_1433DA2E0*, void*, int, int);   // 0x00000001433DA2E0
int Length(Object_1433DE010*);   // 0x00000001433DE010
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
bool sub_0000000143451AD0(void*, int, int, void*, int, int);   // 0x0000000143451AD0
char sub_0000000143471B00(int);   // 0x0000000143471B00
void* sub_0000000143471E10(Object_143471E10_2*, void*, void*, void*, void*);   // 0x0000000143471E10
UnicodeString* newUnicodeStringArray(unsigned long long);   // 0x00000001434736F0
void sub_0000000143473EE0(void*, void*);   // 0x0000000143473EE0
void sub_0000000143473F10(void*, void*);   // 0x0000000143473F10
void* sub_0000000143473F40(void*, void*);   // 0x0000000143473F40
void* sub_0000000143473FE0(void*, void*);   // 0x0000000143473FE0
void sub_0000000143474010(void*, void*, void*);   // 0x0000000143474010
void sub_0000000143474360(Object_143474360**);   // 0x0000000143474360
void sub_0000000143474420(void*);   // 0x0000000143474420
void sub_0000000143474450(Object_143474450**);   // 0x0000000143474450
void sub_0000000143474550(void*);   // 0x0000000143474550
void sub_00000001434745B0(void*);   // 0x00000001434745B0
void* sub_0000000143474760(Object_143474760**, void*);   // 0x0000000143474760
void* sub_0000000143474780(void*, void*);   // 0x0000000143474780
void* sub_00000001434747F0(void*);   // 0x00000001434747F0
void sub_0000000143474CE0(void**, void*);   // 0x0000000143474CE0
void* sub_0000000143474E50(void**, int);   // 0x0000000143474E50
void* sub_0000000143475100(void*, int);   // 0x0000000143475100
int sub_00000001434752C0(void*, unsigned short);   // 0x00000001434752C0
void* sub_0000000143475410(void*);   // 0x0000000143475410
void* sub_0000000143475490(void*);   // 0x0000000143475490
void* sub_0000000143475730(void*);   // 0x0000000143475730
void* sub_00000001434A6030(Object_1434A6030*, void*);   // 0x00000001434A6030
void* sub_00000001434A6140(Object_1434A6140_1*, void*, int, Object_1434A6140*);   // 0x00000001434A6140
void* sub_00000001434A6350(Object_1434A6350*, int, int*);   // 0x00000001434A6350

// 0x0000000143472DC0
void* sub_0000000143472DC0(Object_143472DC0_1* pArg1, void* pArg2, Object_143472DC0* pArg3)
{
    void* pLocal6;
    sub_0000000143473F40(&pLocal6, pArg2);
    void* pLocal7 = operator new(112);
    void* pLocal8;
    sub_0000000143474010(&pLocal8, pLocal7 ? sub_00000001434A6030((Object_1434A6030*)pLocal7, pArg3) : 0, pArg3);
    void* pLocal9 = operator new(112);
    void* pLocal10;
    sub_0000000143474010(&pLocal10, pLocal9 ? sub_00000001434A6030((Object_1434A6030*)pLocal9, pArg3) : 0, pArg3);
    if (sub_0000000143471B00(pArg3->n00))
    {
        void* pLocal1 = 0;
        sub_00000001434745B0(&pLocal10);
        sub_00000001434745B0(&pLocal8);
        sub_0000000143474450((Object_143474450**)(&pLocal6));
        return pLocal1;
    }
    int nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = sub_00000001433FEE50(&pArg1->n08);
    void* pLocal14 = newUnicodeStringArray((long long)nLocal13);
    void* pLocal15;
    sub_0000000143473EE0(&pLocal15, pLocal14);
    void* pLocal16;
    sub_0000000143473F10(&pLocal16, 0);
    sub_0000000143474E50(&pLocal16, nLocal13);
    void* pLocal17;
    sub_0000000143473FE0(&pLocal17, 0);
    void* pLocal18;
    sub_0000000143473FE0(&pLocal18, 0);
    int nLocal19 = 0;
    int nLocal20 = 0;
    for (; nLocal20 < sub_00000001433FEE50(&pArg1->n08); ++nLocal20)
    {
        void* pLocal21 = &pArg1->n08;
        void* pLocal22 = sub_0000000143475100(pLocal21, nLocal20);
        if (pLocal22)
        {
            ((Class_1433D8D80*)sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal19))->operator=(pLocal22);
        }
        else
        {
            pArg3->n00 = 7;
            void* pLocal2 = 0;
            sub_0000000143474550(&pLocal18);
            sub_0000000143474550(&pLocal17);
            sub_0000000143474420(&pLocal16);
            sub_0000000143474360((Object_143474360**)(&pLocal15));
            sub_00000001434745B0(&pLocal10);
            sub_00000001434745B0(&pLocal8);
            sub_0000000143474450((Object_143474450**)(&pLocal6));
            return pLocal2;
        }
        ((Object_143472DC0_2*)sub_0000000143474780(&pLocal16, (void*)(long long)nLocal19))->n00 = 0;
        ++nLocal19;
    }
    int nLocal23 = 0;
    for (; nLocal23 < nLocal13; ++nLocal23)
    {
        void* pLocal24 = sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal23);
        int nLocal25 = sub_00000001434752C0(pLocal24, 46);
        if (nLocal25 > -1 && nLocal25 + 1 != Length((Object_1433DE010*)sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal23)))
        {
            int nLocal26 = -1;
            int nLocal27 = 0;
            for (; nLocal27 < nLocal13; ++nLocal27)
            {
                if (nLocal27 == nLocal23)
                {
                    continue;
                }
                void* pLocal28 = sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal23);
                void* pLocal29 = sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal27);
                if (!(char)sub_0000000143451AD0(pLocal28, 0, nLocal25 + 1, pLocal29, 0, nLocal25 + 1))
                {
                    if (!((Object_143472DC0_2*)sub_0000000143474780(&pLocal16, (void*)(long long)nLocal27))->n00)
                    {
                        ((Object_143472DC0_2*)sub_0000000143474780(&pLocal16, (void*)(long long)nLocal27))->n00 = 3;
                    }
                    else
                    {
                        if (((Object_143472DC0_2*)sub_0000000143474780(&pLocal16, (void*)(long long)nLocal27))->n00 & 1)
                        {
                            nLocal26 = nLocal27;
                        }
                    }
                }
            }
            Object_143472DC0_3 tLocal30;
            sub_00000001433DA2E0((Object_1433DA2E0*)(&tLocal30), sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal23), 0, nLocal25 + 1);
            if (nLocal26 == -1 && !((Object_143472DC0_2*)sub_0000000143474780(&pLocal16, (void*)(long long)nLocal23))->n00)
            {
                sub_0000000143475730(&tLocal30);
                void* pLocal31 = sub_00000001434747F0(&pLocal8);
                sub_00000001434A6140((Object_1434A6140_1*)pLocal31, &tLocal30, 1, (Object_1434A6140*)pArg3);
                ++nLocal11;
                ((Object_143472DC0_2*)sub_0000000143474780(&pLocal16, (void*)(long long)nLocal23))->n00 = 3;
            }
            ((UnicodeString*)(&tLocal30))->UnicodeString::~UnicodeString();
        }
    }
    int nLocal32 = 0;
    for (; nLocal32 < nLocal13; ++nLocal32)
    {
        if (!((Object_143472DC0_2*)sub_0000000143474780(&pLocal16, (void*)(long long)nLocal32))->n00)
        {
            sub_0000000143475730(sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal32));
            void* pLocal33 = sub_00000001434747F0(&pLocal8);
            void* pLocal34 = sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal32);
            sub_00000001434A6140((Object_1434A6140_1*)pLocal33, pLocal34, 2, (Object_1434A6140*)pArg3);
            ++nLocal11;
        }
        else
        {
            void* pLocal35 = sub_00000001434747F0(&pLocal10);
            void* pLocal36 = sub_0000000143474760((Object_143474760**)(&pLocal15), (void*)(long long)nLocal32);
            sub_00000001434A6140((Object_1434A6140_1*)pLocal35, pLocal36, 2, (Object_1434A6140*)pArg3);
            ++nLocal12;
        }
    }
    if (nLocal11 > 0)
    {
        void* pLocal37 = sub_00000001434747F0(&pLocal8);
        sub_0000000143474CE0(&pLocal17, sub_00000001434A6350((Object_1434A6350*)pLocal37, 0, (int*)pArg3));
        if (sub_0000000143471B00(pArg3->n00))
        {
            void* pLocal3 = 0;
            sub_0000000143474550(&pLocal18);
            sub_0000000143474550(&pLocal17);
            sub_0000000143474420(&pLocal16);
            sub_0000000143474360((Object_143474360**)(&pLocal15));
            sub_00000001434745B0(&pLocal10);
            sub_00000001434745B0(&pLocal8);
            sub_0000000143474450((Object_143474450**)(&pLocal6));
            return pLocal3;
        }
    }
    if (nLocal12 > 0)
    {
        void* pLocal38 = sub_00000001434747F0(&pLocal10);
        sub_0000000143474CE0(&pLocal18, sub_00000001434A6350((Object_1434A6350*)pLocal38, 0, (int*)pArg3));
        if (sub_0000000143471B00(pArg3->n00))
        {
            void* pLocal4 = 0;
            sub_0000000143474550(&pLocal18);
            sub_0000000143474550(&pLocal17);
            sub_0000000143474420(&pLocal16);
            sub_0000000143474360((Object_143474360**)(&pLocal15));
            sub_00000001434745B0(&pLocal10);
            sub_00000001434745B0(&pLocal8);
            sub_0000000143474450((Object_143474450**)(&pLocal6));
            return pLocal4;
        }
    }
    void* pLocal39 = operator new(352);
    void* pLocal43;
    if (pLocal39)
    {
        void* pLocal40 = sub_0000000143475490(&pLocal17);
        void* pLocal41 = sub_0000000143475490(&pLocal18);
        void* pLocal42 = sub_0000000143475410(&pLocal6);
        pLocal43 = sub_0000000143471E10((Object_143471E10_2*)pLocal39, pLocal42, pLocal41, pLocal40, pArg3);
    }
    else
    {
        pLocal43 = 0;
    }
    void* pLocal5 = pLocal43;
    sub_0000000143474550(&pLocal18);
    sub_0000000143474550(&pLocal17);
    sub_0000000143474420(&pLocal16);
    sub_0000000143474360((Object_143474360**)(&pLocal15));
    sub_00000001434745B0(&pLocal10);
    sub_00000001434745B0(&pLocal8);
    sub_0000000143474450((Object_143474450**)(&pLocal6));
    return pLocal5;
}
