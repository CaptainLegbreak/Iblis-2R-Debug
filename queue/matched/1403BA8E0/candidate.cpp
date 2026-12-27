// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Buffer;
struct Element_1403C02D0;
struct Object_140397DD0;
struct Object_1403B7FE0_1;
struct Object_1403C38B0_1;
struct Object_1403C3A70;
struct Object_14068DC30;
struct sub_00000001403BB7C0_State;
struct Object_1403BA8E0;
struct Object_1403BA8E0_1;
struct Object_1403BA8E0_2;
struct Object_1403BA8E0_3;
struct Object_1403BA8E0_4;
struct Object_1403BA8E0_5;
struct Object_1403BA8E0_6;
struct Object_1403BA8E0_7;
struct Object_1403BA8E0_8;
struct Object_1403BA8E0_9;
struct Object_1403BA8E0_10;
struct Object_1403BA8E0_11;
struct Object_1403BA8E0_12;
struct Object_1403BA8E0
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned long long n68;             // 0x68
    char _unk0x70[0x18];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x5F];
    unsigned char nF0;                  // 0xF0
};
struct Object_1403BA8E0_1
{
    void* _unk0x00[2];
};
struct Object_1403BA8E0_2
{
    void* _unk0x00[3];
};
struct Object_1403BA8E0_3
{
    long long _unk0x00[5];
};
struct Object_1403BA8E0_4
{
    long long _unk0x00[5];
};
struct Object_1403BA8E0_5
{
    void* _unk0x00[2];
};
struct Object_1403BA8E0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BA8E0_7
{
    void* _unk0x00[2];
};
struct Object_1403BA8E0_8
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403BA8E0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BA8E0_10
{
    long long _unk0x00[5];
};
struct Object_1403BA8E0_11
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403BA8E0_12
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140397DD0(Object_140397DD0*, unsigned char, void*);   // 0x0000000140397DD0
void sub_00000001403B5610(void*, void*);   // 0x00000001403B5610
int sub_00000001403B7990(void*, void*, unsigned long long);   // 0x00000001403B7990
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
// iblis: differs the pointer types here are ours, and the code is the same
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void sub_00000001403BA5F0(void*, void*, unsigned char);   // 0x00000001403BA5F0
// iblis: differs the pointer types here are ours, and the code is the same
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_00000001403C0120(void*, void*);   // 0x00000001403C0120
void* sub_00000001403C0500(void*);   // 0x00000001403C0500
void* sub_00000001403C0570(void*);   // 0x00000001403C0570
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001403C29D0(void*, void*);   // 0x00000001403C29D0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_00000001403C2DE0(void*, void*);   // 0x00000001403C2DE0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_00000001403C3A70(void*, void*, void*, Object_1403C3A70*);   // 0x00000001403C3A70
void* sub_00000001403C3F20(void*, unsigned char, void*);   // 0x00000001403C3F20
void sub_000000014068DC30(Object_14068DC30*, void*);   // 0x000000014068DC30
void* sub_00000001419E3DD0(void*);   // 0x00000001419E3DD0
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0
void* sub_00000001419F4D40(void*, void*, char, unsigned char);   // 0x00000001419F4D40
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403BA8E0
void sub_00000001403BA8E0(unsigned char nArg1)
{
    Object_1403BA8E0* pLocal1 = (Object_1403BA8E0*)sub_00000001403C13A0();
    void* pLocal2 = &pLocal1->nF0;
    void* pLocal3 = sub_000000014033EFC0(pLocal2);
    Object_1403BA8E0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    Object_1403BA8E0_2 tLocal6;
    sub_00000001419F4D40(&tLocal6, ((sub_00000001403C03E0_Pair*)pLocal2)->Make(pLocal4), 32, 0);
    if (sub_00000001403B8000(&tLocal6) > (void*)1)
    {
        Object_1403BA8E0_3 tLocal7;
        sub_00000001403BA5F0(&tLocal7, &tLocal6, nArg1);
        if (!sub_00000001403975D0(&tLocal7))
        {
            Object_1403BA8E0_4 tLocal8;
            InlineString16(&tLocal8);
            if (!pLocal1->n68)
            {
                if (pLocal1->n88)
                {
                    pLocal1->n68 = (unsigned long long)sub_0000000140397DD0((Object_140397DD0*)pLocal2, 32, 0);
                }
                else
                {
                    pLocal1->n68 = (unsigned long long)sub_00000001403C3F20(pLocal2, 32, (void*)0xFFFFFFFFFFFFFFFFULL);
                }
                ++pLocal1->n68;
            }
            void* pLocal9 = (void*)pLocal1->n68;
            pLocal9 != (void*)-1 || (_wassert(L"start != blz::string::npos", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugConsole.cpp", 654), 0);
            if (pLocal9 != sub_000000014033EFC0(pLocal2))
            {
                Erase(&tLocal8, pLocal2);
                sub_00000001403C3A70(&tLocal8, pLocal9, (char*)sub_000000014033EFC0(&tLocal8) - 1, (Object_1403C3A70*)(&tLocal7));
            }
            else
            {
                Erase(&tLocal8, pLocal2);
                sub_00000001403C2910(&tLocal8, &tLocal7);
            }
            void* pLocal10 = &pLocal1->nF0;
            Object_1403BA8E0_5 tLocal12;
            void* pLocal11 = &tLocal12;
            sub_000000014068DC30((Object_14068DC30*)pLocal10, ((sub_00000001403C03E0_Pair*)(&tLocal8))->Make(pLocal11));
            FreeBuffer(*(Buffer*)(&tLocal8));
        }
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    else
    {
        if (sub_00000001403C2DA0(&pLocal1->n48))
        {
            void* pLocal13 = &pLocal1->n90;
            void* pLocal14;
            sub_00000001403C29D0(pLocal13, &pLocal14);
            void* pLocal15;
            sub_00000001403C2DE0(pLocal13, &pLocal15);
            for (; sub_00000001403C0120(&pLocal14, &pLocal15); sub_00000001403C0570(&pLocal14))
            {
                Object_1403BA8E0_6* pLocal16 = (Object_1403BA8E0_6*)sub_00000001403C0500(&pLocal14);
                void* pLocal17 = c_str(&pLocal16->n00);
                void* pLocal18 = c_str(pLocal2);
                if (!sub_00000001403B7990(pLocal18, pLocal17, (unsigned long long)pLocal3))
                {
                    void* pLocal19 = &pLocal1->n48;
                    sub_00000001403C38B0((Object_1403C38B0_1*)pLocal19, &pLocal16->n00);
                }
            }
            pLocal1->n40 = 0;
            if (!sub_00000001403C2DA0(&pLocal1->n48))
            {
                void* pLocal20 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&pLocal1->n48));
                void* pLocal21 = sub_00000001403B7FC0(&pLocal1->n48);
                sub_00000001403B5610(pLocal21, pLocal20);
                if (nArg1)
                {
                    pLocal1->n40 = sub_0000000140382210((unsigned long long)(sub_00000001403B8000(&pLocal1->n48))) - 1;
                }
                void* pLocal22 = &pLocal1->nF0;
                Object_1403BA8E0_7 tLocal24;
                void* pLocal23 = &tLocal24;
                void* pLocal25 = &pLocal1->n48;
                void* pLocal26 = &((Vector_1403C02D0*)pLocal25)->operator[]((long long)pLocal1->n40);
                sub_000000014068DC30((Object_14068DC30*)pLocal22, ((sub_00000001403C03E0_Pair*)pLocal26)->Make(pLocal23));
            }
            if (sub_00000001403B8000(&pLocal1->n48) <= (void*)1)
            {
            }
            else
            {
                if (sub_00000001403B8000(&pLocal1->n48) <= (void*)5)
                {
                    sub_00000001403B8B90((void*)"Possible completions:");
                    void* pLocal27 = &pLocal1->n48;
                    Object_1403BA8E0_8* pLocal28 = (Object_1403BA8E0_8*)sub_00000001403B7FC0(pLocal27);
                    void* pLocal29 = sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal27);
                    for (; pLocal28 != pLocal29; pLocal28 = (Object_1403BA8E0_8*)(&pLocal28->n28))
                    {
                        void* pLocal30 = pLocal28;
                        Object_1403BA8E0_9* pLocal31 = (Object_1403BA8E0_9*)sub_00000001419E47F0(c_str(pLocal30));
                        if (pLocal31)
                        {
                            void* pLocal32 = c_str(sub_00000001419E3DD0(pLocal31));
                            void* pLocal33 = c_str(&pLocal31->n00);
                            sub_00000001403B8B90((void*)"    %s : %s", pLocal33, pLocal32);
                        }
                        else
                        {
                            sub_00000001403B8B90((void*)"    %s", c_str(pLocal30));
                        }
                    }
                }
                else
                {
                    unsigned char nLocal35;
                    Object_1403BA8E0_10 tLocal34;
                    String_143E5C680(&tLocal34, (void const*)"Possible completions: ", (unsigned long long)Allocator_143E5C680(&nLocal35));
                    int nLocal36 = 0;
                    int nLocal37 = 5;
                    void* pLocal38 = &pLocal1->n48;
                    Object_1403BA8E0_11* pLocal39 = (Object_1403BA8E0_11*)sub_00000001403B7FC0(pLocal38);
                    void* pLocal40 = sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal38);
                    for (; pLocal39 != pLocal40; pLocal39 = (Object_1403BA8E0_11*)(&pLocal39->n28))
                    {
                        void* pLocal41 = pLocal39;
                        sub_000000014033DA40(&tLocal34, (void*)" %s", c_str(pLocal41));
                        ++nLocal36;
                        if (nLocal36 == 5)
                        {
                            sub_000000014033DA40(&tLocal34, (void*)" + %d more", (char*)sub_00000001403B8000(&pLocal1->n48) - (long long)nLocal36);
                            break;
                        }
                    }
                    sub_00000001403B8B90(c_str(&tLocal34));
                    FreeBuffer(*(Buffer*)(&tLocal34));
                }
            }
        }
        else
        {
            if (nArg1)
            {
                --pLocal1->n40;
                if (pLocal1->n40 < 0)
                {
                    pLocal1->n40 = sub_0000000140382210((unsigned long long)(sub_00000001403B8000(&pLocal1->n48))) - 1;
                }
            }
            else
            {
                ++pLocal1->n40;
                if (pLocal1->n40 >= (int)(long long)sub_00000001403B8000(&pLocal1->n48))
                {
                    pLocal1->n40 = 0;
                }
            }
            void* pLocal42 = &pLocal1->nF0;
            Object_1403BA8E0_12 tLocal44;
            void* pLocal43 = &tLocal44;
            void* pLocal45 = &pLocal1->n48;
            void* pLocal46 = &((Vector_1403C02D0*)pLocal45)->operator[]((long long)pLocal1->n40);
            sub_000000014068DC30((Object_14068DC30*)pLocal42, ((sub_00000001403C03E0_Pair*)pLocal46)->Make(pLocal43));
        }
    }
    ((SharedPtr_141472710*)(&tLocal6))->SharedPtr_141472710::~SharedPtr_141472710();
}
