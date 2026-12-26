// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Buffer;
struct LootFilterString;
struct Object_140385960;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_1409FC590;
struct Registry_1409A3300;
struct UNIT;
struct Object_1405F9360;
struct Object_1405F9360_1;
struct Object_1405F9360_2;
struct Object_1405F9360_3;
struct Object_1405F9360_4;
struct Object_1405F9360_5;
struct Object_1405F9360_6;
struct Object_1405F9360_7;
struct Object_1405F9360_8;
struct Object_1405F9360_9;
struct Object_1405F9360_10;
struct Object_1405F9360_11;
struct Object_1405F9360_12;
struct Object_1405F9360_13;
struct Object_1405F9360_14;
struct Object_1405F9360_15;
struct Object_1405F9360_16;
struct Object_1405F9360_17;
struct Object_1405F9360_18;
struct Object_1405F9360_19;
struct Object_1405F9360_20;
struct Object_1405F9360_21;
struct Object_1405F9360_22;
struct Object_1405F9360_23;
struct Object_1405F9360_24;
struct Object_1405F9360
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char a0A[61];
    unsigned char n47;                  // 0x47
};
struct Object_1405F9360_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x47];
};
struct Object_1405F9360_2
{
    int n00;                            // 0x00
};
struct Object_1405F9360_3
{
    long long _unk0x00[32];
};
struct Object_1405F9360_4
{
    unsigned char a00[256];
};
struct Object_1405F9360_5
{
    void* _unk0x00[2];
};
struct Object_1405F9360_6
{
    void* _unk0x00[2];
};
struct Object_1405F9360_7
{
    void* _unk0x00[2];
};
struct Object_1405F9360_8
{
    void* _unk0x00[2];
};
struct Object_1405F9360_9
{
    void* _unk0x00[6];
};
struct Object_1405F9360_10
{
    long long _unk0x00[5];
};
struct Object_1405F9360_11
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_1405F9360_12
{
    long long _unk0x00[5];
};
struct Object_1405F9360_13
{
    long long _unk0x00[5];
};
struct Object_1405F9360_14
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_1405F9360_15
{
    long long _unk0x00[5];
};
struct Object_1405F9360_16
{
    void* _unk0x00[2];
};
struct Object_1405F9360_17
{
    void* _unk0x00[2];
};
struct Object_1405F9360_18
{
    void* _unk0x00[2];
};
struct Object_1405F9360_19
{
    void* _unk0x00[2];
};
struct Object_1405F9360_20
{
    void* _unk0x00[6];
};
struct Object_1405F9360_21
{
    long long _unk0x00[5];
};
struct Object_1405F9360_22
{
    long long _unk0x00[5];
};
struct Object_1405F9360_23
{
    long long _unk0x00[5];
};
struct Object_1405F9360_24
{
    long long _unk0x00[5];
};
struct Interface_1405F9360
{
    virtual void vf0();
    virtual void vf1();
    virtual int vf2(void*);
};
struct Interface_1405F9360_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5(void*);
};

extern char g_0000000145C4421B[];   // 0x0000000145C4421B
extern char g_0000000145C4421F[];   // 0x0000000145C4421F
extern char g_0000000149E81488[];   // 0x0000000149E81488
extern char g_0000000149E81560[];   // 0x0000000149E81560
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
int sub_000000014050BE00(int);   // 0x000000014050BE00
unsigned char sub_00000001405FC3E0(void*, void*, int);   // 0x00000001405FC3E0
void sub_00000001405FCFA0(UNIT*, void*, int);   // 0x00000001405FCFA0
void* sub_00000001408FF9F0();   // 0x00000001408FF9F0
void* sub_00000001409FC590(Object_1409FC590*);   // 0x00000001409FC590
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void DebugTrace(char const*, ...);   // 0x0000000141962F20
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143C5C740();   // 0x0000000143C5C740
void sub_0000000143C63B60(void*, void*, void*, unsigned char);   // 0x0000000143C63B60

// 0x00000001405F9360
void sub_00000001405F9360(Object_1405F9360* pArg1)
{
    if (!pArg1->n03 && !sub_000000014050BE00(pArg1->n04))
    {
        return;
    }
    void* pLocal1 = sub_000000014039C750(pArg1->n04, pArg1->n03);
    unsigned char nLocal2 = 61;
    Object_1405F9360_1 tLocal3;
    __stosb((unsigned char*)(&tLocal3.n28), 0, 61);
    Object_1405F9360_2* pLocal4 = (Object_1405F9360_2*)pLocal1;
    if ((pLocal1 && !pLocal4->n00) || (char)pArg1->a0A[0])
    {
        if (pLocal1)
        {
            sub_000000014037ECD0(&tLocal3.n28, sub_00000001409FC590((Object_1409FC590*)pLocal1));
        }
        else
        {
            sub_000000014037ECD0(&tLocal3.n28, pArg1->a0A);
        }
        void* pLocal5 = sub_00000001408FF9F0();
        void* pLocal6;
        if (((Interface_1405F9360*)pLocal5)->vf2(&tLocal3.n28) || (pLocal6 = sub_00000001408FF9F0(), ((Interface_1405F9360_1*)pLocal6)->vf5(&pArg1->n47)))
        {
            return;
        }
    }
    Object_1405F9360_3 tLocal7;
    memcpy(&tLocal7, &pArg1->n47, 256);
    Object_1405F9360_4 tLocal8;
    if (!sub_00000001405FC3E0(&tLocal8, &pArg1->n47, pArg1->n02))
    {
        return;
    }
    tLocal8.a00[255] = 0;
    if (pArg1->n01 == 4)
    {
        void* pLocal9 = sub_00000001415BA5F0();
        Object_1405F9360_5 tLocal11;
        void* pLocal10 = &tLocal11;
        void* pLocal12 = sub_00000001404AAC00((Object_1404AAC00*)pLocal10);
        Object_1405F9360_6 tLocal14;
        void* pLocal13 = &tLocal14;
        void* pLocal15 = sub_00000001404AAC00((Object_1404AAC00*)pLocal13);
        Object_1405F9360_7 tLocal17;
        void* pLocal16 = &tLocal17;
        void* pLocal18 = sub_00000001404AAC00((Object_1404AAC00*)pLocal16);
        Object_1405F9360_8 tLocal20;
        void* pLocal19 = &tLocal20;
        void* pLocal21 = sub_00000001404AAC00((Object_1404AAC00*)pLocal19);
        Object_1405F9360_9 tLocal23;
        void* pLocal22 = &tLocal23;
        void* pLocal24 = sub_00000001404AAC70((Object_1404AAC70*)pLocal22, (Object_1404AAC70_1*)g_0000000149E81560);
        int nLocal25 = pArg1->n08;
        Object_1405F9360_10 tLocal26;
        unsigned char nLocal27;
        String_143E5C680(&tLocal26, &tLocal8, (unsigned long long)Allocator_143E5C680(&nLocal27));
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal9, &tLocal26, nLocal25, 0, (int*)pLocal24, pLocal21, pLocal18, pLocal15, pLocal12, 0);
        FreeBuffer(*(Buffer*)(&tLocal26));
        return;
    }
    if (pArg1->n01 == 6)
    {
        Object_1405F9360_11 tLocal28;
        sub_0000000140385960((Object_140385960*)(&tLocal28));
        tLocal28.n00 = 6;
        sub_0000000140387B90((LootFilterString*)(&tLocal28.n08), pArg1->a0A);
        Object_1405F9360_12 tLocal30;
        unsigned char nLocal31;
        void* pLocal29 = String_143E5C680(&tLocal30, &tLocal8, (unsigned long long)Allocator_143E5C680(&nLocal31));
        unsigned char nLocal33;
        Object_1405F9360_13 tLocal32;
        String_143E5C680(&tLocal32, g_0000000145C4421B, (unsigned long long)Allocator_143E5C680(&nLocal33));
        sub_0000000143C63B60(&tLocal28, &tLocal32, pLocal29, 0);
        FreeBuffer(*(Buffer*)(&tLocal32));
        FreeBuffer(*(Buffer*)(&tLocal30));
        sub_0000000140356AD0(&tLocal28);
        return;
    }
    if (pArg1->n01 == 2)
    {
        Object_1405F9360_14 tLocal34;
        sub_0000000140385960((Object_140385960*)(&tLocal34));
        tLocal34.n00 = 6;
        unsigned long long nLocal35 = strlen((const char*)pArg1->a0A);
        unsigned long long nLocal36 = strlen((const char*)(&pArg1->n47));
        if (nLocal35 > 0 && nLocal35 < 61)
        {
            sub_00000001404853B0((Registry_1409A3300*)(&tLocal3.n68), pArg1->a0A);
            sub_0000000140387B90((LootFilterString*)(&tLocal34.n08), &tLocal3.n68);
        }
        else
        {
            if (nLocal36 > 305)
            {
                DebugTrace("invalid msg len at %d of %s\n", 0xB3F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp");
                sub_0000000140356AD0(&tLocal34);
                return;
            }
        }
        Object_1405F9360_15 tLocal37;
        unsigned char nLocal38;
        sub_0000000143C63B60(&tLocal34, &tLocal34.n08, String_143E5C680(&tLocal37, &tLocal8, (unsigned long long)Allocator_143E5C680(&nLocal38)), 0);
        FreeBuffer(*(Buffer*)(&tLocal37));
        sub_0000000140356AD0(&tLocal34);
        return;
    }
    if (pArg1->n01 == 1)
    {
        if (!pArg1->n03 || pArg1->n03 == 1)
        {
            void* pLocal39 = sub_00000001415BA5F0();
            Object_1405F9360_16 tLocal41;
            void* pLocal40 = &tLocal41;
            void* pLocal42 = sub_00000001404AAC00((Object_1404AAC00*)pLocal40);
            Object_1405F9360_17 tLocal44;
            void* pLocal43 = &tLocal44;
            void* pLocal45 = sub_00000001404AAC00((Object_1404AAC00*)pLocal43);
            Object_1405F9360_18 tLocal47;
            void* pLocal46 = &tLocal47;
            void* pLocal48 = sub_00000001404AAC00((Object_1404AAC00*)pLocal46);
            Object_1405F9360_19 tLocal50;
            void* pLocal49 = &tLocal50;
            void* pLocal51 = sub_00000001404AAC00((Object_1404AAC00*)pLocal49);
            Object_1405F9360_20 tLocal53;
            void* pLocal52 = &tLocal53;
            void* pLocal54 = sub_00000001404AAC70((Object_1404AAC70*)pLocal52, (Object_1404AAC70_1*)g_0000000149E81560);
            int nLocal55 = pArg1->n08;
            unsigned char nLocal57;
            Object_1405F9360_21 tLocal56;
            String_143E5C680(&tLocal56, &tLocal8, (unsigned long long)Allocator_143E5C680(&nLocal57));
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal39, &tLocal56, nLocal55, 0, (int*)pLocal54, pLocal51, pLocal48, pLocal45, pLocal42, 0);
            FreeBuffer(*(Buffer*)(&tLocal56));
        }
        else
        {
            if (!sub_0000000143C5C740())
            {
                unsigned long long nLocal58 = strlen((const char*)pArg1->a0A);
                unsigned long long nLocal59 = strlen((const char*)(&pArg1->n47));
                if (nLocal58 > 0 && nLocal58 < 61)
                {
                    sub_00000001404853B0((Registry_1409A3300*)(&tLocal3.nA8), pArg1->a0A);
                    Object_1405F9360_22 tLocal61;
                    unsigned char nLocal62;
                    void* pLocal60 = String_143E5C680(&tLocal61, &tLocal8, (unsigned long long)Allocator_143E5C680(&nLocal62));
                    unsigned char nLocal65;
                    Object_1405F9360_23 tLocal64;
                    void* pLocal63 = String_143E5C680(&tLocal64, &tLocal3.nA8, (unsigned long long)Allocator_143E5C680(&nLocal65));
                    sub_0000000143C63B60(g_0000000149E81488, pLocal63, pLocal60, 0);
                    FreeBuffer(*(Buffer*)(&tLocal64));
                    FreeBuffer(*(Buffer*)(&tLocal61));
                }
                else
                {
                    if (nLocal59 > 305)
                    {
                        DebugTrace("invalid msg len at %d of %s\n", 0xB5D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp");
                        return;
                    }
                    unsigned char nLocal67;
                    void* pLocal66 = String_143E5C680(&tLocal3, &tLocal8, (unsigned long long)Allocator_143E5C680(&nLocal67));
                    unsigned char nLocal69;
                    Object_1405F9360_24 tLocal68;
                    String_143E5C680(&tLocal68, g_0000000145C4421F, (unsigned long long)Allocator_143E5C680(&nLocal69));
                    sub_0000000143C63B60(g_0000000149E81488, &tLocal68, pLocal66, 0);
                    FreeBuffer(*(Buffer*)(&tLocal68));
                    FreeBuffer(*(Buffer*)(&tLocal3));
                }
            }
        }
        return;
    }
    else
    {
        if (pArg1->n01 == 5)
        {
            pLocal1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0xB68), 0);
            if (!pLocal1)
            {
                return;
            }
            sub_00000001405FCFA0((UNIT*)pLocal1, &pArg1->n47, pArg1->n02);
            return;
        }
        DebugTrace("invalid msg param at %d of %s\n", 0xB72, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp");
    }
}
