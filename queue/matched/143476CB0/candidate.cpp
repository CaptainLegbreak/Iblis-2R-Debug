// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C5D660;
struct Object_140C614D0;
struct Object_1433DA1C0;
struct Object_1433DE010;
struct Object_1434272B0;
struct Object_143427580;
struct Object_143427990;
struct Object_143427D50;
struct Object_143479F10;
struct Object_14347A100;
struct Object_14347A2B0;
struct Object_14347A320;
struct Object_143476CB0;
struct Object_143476CB0_1;
struct Object_143476CB0_2;
struct Object_143476CB0_3;
struct Object_143476CB0_4;
struct Object_143476CB0_5;
struct Object_143476CB0
{
    int n00;                            // 0x00
};
struct Object_143476CB0_1
{
    void* _unk0x00[2];
};
struct Object_143476CB0_2
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
};
struct Object_143476CB0_3
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_143476CB0_4
{
    long long _unk0x00[8];
};
struct Object_143476CB0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    void* p48;                          // 0x48
};
struct Interface_143476CB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
    virtual void vf12();
    virtual void* vf13(void*);
    virtual void vf14();
    virtual void vf15();
    virtual void* vf16(void*, void*, void*);
};
struct Interface_143476CB0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual bool vf6();
};
struct Interface_143476CB0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, void*);
};
struct Interface_143476CB0_3
{
    virtual void* vf0(int);
};
struct Interface_143476CB0_4
{
    virtual void* vf0(int);
};

struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
struct Class_1433D8D80
{
    void* operator=(void*);   // 0x00000001433D8D80
    void* _unk0x00[1];
};
extern char g_000000014B079DA8[];   // 0x000000014B079DA8
void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
bool sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
// iblis: differs the caller takes one byte
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
void* sub_00000001433DA1C0(Object_1433DA1C0*, void*);   // 0x00000001433DA1C0
int Length(Object_1433DE010*);   // 0x00000001433DE010
void* sub_00000001433DE190(void*);   // 0x00000001433DE190
int size(void*);   // 0x00000001433FEE50
void* sub_00000001434272B0(Object_1434272B0*, void*, void*, int, void*);   // 0x00000001434272B0
void sub_0000000143427580(Object_143427580*, long long, void*);   // 0x0000000143427580
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
void sub_0000000143427D50(Object_143427D50*, int);   // 0x0000000143427D50
int sub_00000001434752C0(void*, unsigned short);   // 0x00000001434752C0
char U_FAILURE(int);   // 0x0000000143476060
void sub_00000001434791C0(void*);   // 0x00000001434791C0
void* sub_0000000143479F10(Object_143479F10*, void*, void*);   // 0x0000000143479F10
void* sub_0000000143479FE0(void**, void*);   // 0x0000000143479FE0
void sub_000000014347A0E0(void*);   // 0x000000014347A0E0
void* sub_000000014347A100(Object_14347A100*, void*, char);   // 0x000000014347A100
void sub_000000014347A2B0(Object_14347A2B0**);   // 0x000000014347A2B0
void sub_000000014347A320(Object_14347A320*);   // 0x000000014347A320
void* sub_000000014347A3B0(void*, int);   // 0x000000014347A3B0
void* sub_000000014347A490(void*, int);   // 0x000000014347A490
void* sub_000000014347A7D0(void*, void*, int, int);   // 0x000000014347A7D0
void* sub_000000014347A820(void*, void*);   // 0x000000014347A820
void* sub_000000014347A940(void**, void*, void*, void*);   // 0x000000014347A940
void sub_000000014347A9D0(void*);   // 0x000000014347A9D0
void* sub_000000014347AAA0(void*, void*);   // 0x000000014347AAA0

struct Own1_143476CB0
{
    ~Own1_143476CB0();   // 0x000000014347A320
    Object_143476CB0_1 v;
};

struct Own2_143476CB0
{
    ~Own2_143476CB0();   // 0x000000014347A2B0
    void* v;
};

struct Own3_143476CB0
{
    ~Own3_143476CB0();   // 0x00000001433DA3A0
    Object_143476CB0_4 v;
};

// 0x0000000143476CB0
void* sub_0000000143476CB0(Object_143476CB0_2* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_143476CB0* pArg5)
{
    if (U_FAILURE(pArg5->n00))
    {
        return 0;
    }
    if ((char)((Interface_143476CB0*)pArg1)->vf11())
    {
        return ((Interface_143476CB0*)pArg1)->vf16(pArg2, pArg3, pArg5);
    }
    Object_143476CB0_3* pLocal13 = (Object_143476CB0_3*)pArg1;
    Object_143476CB0_5* pLocal14 = 0;
    {
    Own1_143476CB0 tLocal15;
    sub_000000014347A100((Object_14347A100*)(&tLocal15.v), g_000000014B079DA8, pArg4 ? true : false);
    if (!pArg1->p60)
    {
        void* pLocal16 = operator new(88);
        pLocal13->p60 = pLocal16 ? sub_0000000143479FE0((void**)pLocal16, pArg5) : 0;
        if (!pLocal13->p60)
        {
            return 0;
        }
        if (U_FAILURE(pArg5->n00))
        {
            void* pLocal17 = pArg1->p60;
            void* pLocal18;
            if (pLocal17)
            {
                pLocal18 = sub_000000014347A490(pLocal17, 1);
            }
            else
            {
                pLocal18 = 0;
            }
            return 0;
        }
        void* pLocal19 = pArg1->p60;
        sub_000000014347AAA0(pLocal19, (void*)sub_00000001434791C0);
    }
    Own3_143476CB0 tLocal20;
    sub_0000000140C5D660((Object_140C5D660*)(&tLocal20.v));
    Own2_143476CB0 pLocal21;
    sub_000000014347A0E0(&pLocal21.v);
    char nLocal22 = 0;
    int nLocal23 = 0;
    int nLocal24 = size(pArg1->p58);
    char nLocal25 = 1;
    if (pArg4)
    {
        int nLocal26 = 0;
        for (; nLocal26 < nLocal24; ++nLocal26)
        {
            void* pLocal27;
            if (pArg4 == sub_0000000143427990((Object_143427990*)(pLocal27 = pArg1->p58), nLocal26))
            {
                nLocal23 = nLocal26 + 1;
                break;
            }
        }
        if (!nLocal23)
        {
            pArg5->n00 = 1;
            return 0;
        }
        nLocal25 = 0;
    }
    do
    {
        sub_00000001433DE190(&tLocal20.v);
        ((Interface_143476CB0_1*)pArg2)->vf5(&tLocal20.v);
        void* pLocal28 = pArg1->p60;
        pLocal14 = (Object_143476CB0_5*)sub_000000014347A820(pLocal28, &tLocal20.v);
        if (pLocal14)
        {
            break;
        }
        nLocal22 = 1;
        int nLocal29 = nLocal23;
        while (nLocal29 < nLocal24)
        {
            void* pLocal30 = pArg1->p58;
            int nLocal31 = nLocal29;
            ++nLocal29;
            void* pLocal32 = sub_0000000143427990((Object_143427990*)pLocal30, nLocal31);
            void* pLocal33 = ((Interface_143476CB0_2*)pLocal32)->vf2(pArg2, pArg1, pArg5);
            if (U_FAILURE(pArg5->n00))
            {
                void* pLocal34 = pLocal33;
                void* pLocal35;
                if (pLocal34)
                {
                    pLocal35 = ((Interface_143476CB0_3*)pLocal34)->vf0(1);
                }
                else
                {
                    pLocal35 = 0;
                }
                return 0;
            }
            if (pLocal33)
            {
                void* pLocal36 = operator new(80);
                pLocal14 = pLocal36 ? (Object_143476CB0_5*)sub_0000000143479F10((Object_143479F10*)pLocal36, &tLocal20.v, pLocal33) : 0;
                if (!pLocal14)
                {
                    void* pLocal37 = pLocal33;
                    void* pLocal38;
                    if (pLocal37)
                    {
                        pLocal38 = ((Interface_143476CB0_4*)pLocal37)->vf0(1);
                    }
                    else
                    {
                        pLocal38 = 0;
                    }
                    pArg5->n00 = 7;
                    return 0;
                }
                goto L_34774D4;
            }
        }
        if (!pLocal21.v)
        {
            void* pLocal39 = operator new(40);
            pLocal21.v = pLocal39 ? sub_00000001434272B0((Object_1434272B0*)pLocal39, (void*)sub_00000001433D7CE0, 0, 5, pArg5) : 0;
            if (U_FAILURE(pArg5->n00))
            {
                return 0;
            }
        }
        void* pLocal40 = operator new(64);
        void* pLocal41 = pLocal40 ? sub_00000001433DA1C0((Object_1433DA1C0*)pLocal40, &tLocal20.v) : 0;
        if (!pLocal41 || (char)sub_0000000140C614D0((Object_140C614D0*)pLocal41))
        {
            pArg5->n00 = 7;
            return 0;
        }
        sub_0000000143427580((Object_143427580*)pLocal21.v, (long long)pLocal41, pArg5);
        if (U_FAILURE(pArg5->n00))
        {
            return 0;
        }
    } while ((char)((Interface_143476CB0_1*)pArg2)->vf6());
L_34774D4:;
    if (pLocal14)
    {
        if (nLocal22 && nLocal25)
        {
            void* pLocal42 = pArg1->p60;
            sub_000000014347A940((void**)pLocal42, &pLocal14->n08, pLocal14, pArg5);
            if (U_FAILURE(pArg5->n00))
            {
                void* pLocal43 = pLocal14;
                void* pLocal44;
                if (pLocal43)
                {
                    pLocal44 = sub_000000014347A3B0(pLocal43, 1);
                }
                else
                {
                    pLocal44 = 0;
                }
                return 0;
            }
            if (pLocal21.v)
            {
                int nLocal45 = size(pLocal21.v);
                while ((--nLocal45, nLocal45 >= 0))
                {
                    void* pLocal46 = sub_0000000143427990((Object_143427990*)pLocal21.v, nLocal45);
                    void* pLocal47 = pArg1->p60;
                    sub_000000014347A940((void**)pLocal47, pLocal46, pLocal14, pArg5);
                    if (U_FAILURE(pArg5->n00))
                    {
                        void* pLocal48 = pLocal14;
                        void* pLocal49;
                        if (pLocal48)
                        {
                            pLocal49 = sub_000000014347A3B0(pLocal48, 1);
                        }
                        else
                        {
                            pLocal49 = 0;
                        }
                        return 0;
                    }
                    sub_000000014347A9D0(pLocal14);
                    sub_0000000143427D50((Object_143427D50*)pLocal21.v, nLocal45);
                }
            }
        }
        if (pArg3)
        {
            void* pLocal50 = &pLocal14->n08;
            if (!sub_00000001434752C0(pLocal50, 47))
            {
                sub_00000001433DE190(pArg3);
                sub_000000014347A7D0(pArg3, &pLocal14->n08, 1, Length((Object_1433DE010*)(&pLocal14->n08)) - 1);
            }
            else
            {
                ((Class_1433D8D80*)pArg3)->operator=(&pLocal14->n08);
            }
            if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg3))
            {
                pArg5->n00 = 7;
                void* pLocal51 = pLocal14;
                void* pLocal52;
                if (pLocal51)
                {
                    pLocal52 = sub_000000014347A3B0(pLocal51, 1);
                }
                else
                {
                    pLocal52 = 0;
                }
                return 0;
            }
        }
        void* pLocal53 = ((Interface_143476CB0*)pArg1)->vf13(pLocal14->p48);
        if (nLocal22 && !nLocal25)
        {
            void* pLocal54 = pLocal14;
            void* pLocal55;
            if (pLocal54)
            {
                pLocal55 = sub_000000014347A3B0(pLocal54, 1);
            }
            else
            {
                pLocal55 = 0;
            }
        }
        return pLocal53;
    }
    }
    return ((Interface_143476CB0*)pArg1)->vf16(pArg2, pArg3, pArg5);
}
