// iblis: std:c++17
#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_14038C1A0;
struct Object_14039A230;
struct Object_14069E330;
struct Object_14069E520;
struct Object_1415B0BC0;
struct Object_1415B0C80;
struct Object_1415B12B0_1;
struct Object_1415D8460_1;
struct Object_1415F0760;
struct Object_1415F0760_1;
struct Object_1415F0760_2;
struct Object_1415F0760_3;
struct Object_1415F0760_4;
struct Object_1415F0760_5;
struct Object_1415F0760_6;
struct Object_1415F0760_7;
struct Object_1415F0760_8;
struct Object_1415F0760_9;
struct Object_1415F0760_10;
struct Object_1415F0760_11;
struct Object_1415F0760_12;
struct Object_1415F0760_13;
struct Object_1415F0760_14;
struct Object_1415F0760_15;
struct Object_1415F0760_16;
struct Object_1415F0760_17;
struct Object_1415F0760_18;
struct Object_1415F0760_19;
struct Object_1415F0760_20;
struct Object_1415F0760_21;
struct Object_1415F0760_22;
struct Object_1415F0760_23;
struct Object_1415F0760_24;
struct Object_1415F0760_25;
struct Object_1415F0760_26;
struct Object_1415F0760_27;
struct Object_1415F0760_28;
struct Object_1415F0760_6
{
    long long _unk0x00[70];
};
struct Object_1415F0760
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x237];
    void* p2C0;                         // 0x2C0
    char _unk0x2C8[0x3B8];
    Object_1415F0760_6 a680[8];
    unsigned long long n1800;           // 0x1800
    char _unk0x1808[0x8];
    void* p1810;                        // 0x1810
    int n1818;                          // 0x1818
};
struct Object_1415F0760_1
{
    long long _unk0x00[5];
};
struct Object_1415F0760_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    void* p38;                          // 0x38
};
struct Object_1415F0760_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1415F0760_4
{
    long long _unk0x00[5];
};
struct Object_1415F0760_5
{
    int n00;                            // 0x00
};
struct Object_1415F0760_7
{
    long long _unk0x00[5];
};
struct Object_1415F0760_8
{
    long long _unk0x00[36];
};
struct Object_1415F0760_9
{
    long long _unk0x00[36];
};
struct Object_1415F0760_10
{
    void* _unk0x00[2];
};
struct Object_1415F0760_11
{
    void* _unk0x00[2];
};
struct Object_1415F0760_12
{
    void* _unk0x00[2];
};
struct Object_1415F0760_13
{
    void* _unk0x00[2];
};
struct Object_1415F0760_14
{
    void* _unk0x00[2];
};
struct Object_1415F0760_15
{
    long long _unk0x00[5];
};
struct Object_1415F0760_16
{
    void* _unk0x00[2];
};
struct Object_1415F0760_17
{
    long long _unk0x00[5];
};
struct Object_1415F0760_18
{
    void* _unk0x00[2];
};
struct Object_1415F0760_19
{
    unsigned char n00;                  // 0x00
};
struct Object_1415F0760_20
{
    void* _unk0x00[2];
};
struct Object_1415F0760_21
{
    long long _unk0x00[6];
};
struct Object_1415F0760_22
{
    char _unk0x00[0x38];
    unsigned long long n38;             // 0x38
};
struct Object_1415F0760_23
{
    unsigned long long n00;             // 0x00
};
struct Object_1415F0760_24
{
    void* _unk0x00[2];
};
struct Object_1415F0760_25
{
    void* _unk0x00[2];
};
struct Object_1415F0760_26
{
    int n00;                            // 0x00
};
struct Object_1415F0760_27
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1415F0760_28
{
    void* _unk0x00[2];
};

struct Slice_1403C03E0
{
    Slice_1403C03E0(const Slice_1403C03E0&);
    void* p00;
    void* p08;
};
struct Text_1403C03E0
{
    Slice_1403C03E0 Make();   // 0x00000001403C03E0
    // iblis: differs structs
    void* p00;
};
unsigned long long sub_0000000140F4DA10(Slice_1403C03E0, long long);   // 0x0000000140F4DA10
// iblis: differs a struct is passed by value
unsigned long long sub_0000000140F4D8A0(Slice_1403C03E0);   // 0x0000000140F4D8A0
// iblis: differs a struct is passed by value
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_0000000145FA77EB[];   // 0x0000000145FA77EB
extern char g_0000000145FA77EE[];   // 0x0000000145FA77EE
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* Object_140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_00000001403BE870(void*, void*);   // 0x00000001403BE870
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
int sub_00000001404E1570(void*, void*, long long, long long, long long*, int);   // 0x00000001404E1570
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
int sub_0000000140847840(void*);   // 0x0000000140847840
void* sub_0000000140F4DA10(void*, long long);   // 0x0000000140F4DA10
void sub_0000000140FB8DD0(void*, void*);   // 0x0000000140FB8DD0
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
void* sub_00000001415B12B0(Object_1415B12B0_1*);   // 0x00000001415B12B0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001415E3270(void*, void*);   // 0x00000001415E3270
void* sub_00000001415E6470(void*);   // 0x00000001415E6470
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001415F0760
void sub_00000001415F0760(Object_1415F0760* pArg1)
{
    pArg1->p2C0 = sub_00000001415B12B0((Object_1415B12B0_1*)pArg1);
    int nLocal1 = 0;
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    void* pLocal3 = pLocal2;
    void* pLocal4 = (void*)((char*)pLocal3 - (char*)pArg1->p1810);
    unsigned char nLocal5 = 0;
    if (pLocal4 >= (void*)pArg1->n1800)
    {
        pArg1->p1810 = pLocal3;
        nLocal5 = 1;
    }
    int nLocal6 = 0;
    for (; (void*)(long long)nLocal6 < sub_00000001415E6470(&pArg1->n88); ++nLocal6)
    {
        Object_1415F0760_1 tLocal7;
        InlineString16(&tLocal7);
        void* pLocal8 = &pArg1->n88;
        Object_1415F0760_2* pLocal9 = (Object_1415F0760_2*)sub_00000001415E3270(pLocal8, (void*)(long long)nLocal6);
        int nLocal10 = 0;
        for (; nLocal10 < pLocal9->n08; ++nLocal10)
        {
            unsigned short nLocal11 = ((Object_1415F0760_3*)pLocal9)[nLocal10].n00;
            char aLocal12[8];
            __stosb((unsigned char*)aLocal12, 0, 8);
            sub_00000001404E1570(&nLocal11, (void*)1, (long long)aLocal12, 8, 0, 8);
            sub_00000001403FEA90(&tLocal7, aLocal12);
            if (nLocal10 < pLocal9->n08 - 1)
            {
                sub_00000001403D8E40(&tLocal7, 43);
            }
        }
        Object_1415F0760_4 tLocal13;
        D2Value1414FAA90Strc(&tLocal13, &pLocal9->n10);
        void* pLocal15;
        int nLocal17 = ((Object_1415F0760_5*)sub_000000014069E460(pArg1, &pLocal15))->n00 / (int)(long long)sub_00000001415E6470(&pArg1->n88);
        float fLocal18 = sub_000000014069E380((Object_14069E330*)(&pArg1->a680[nLocal6]));
        void* pLocal19 = sub_000000014069E520((Object_14069E520*)(&pArg1->a680[nLocal6]));
        Object_1415F0760_7 tLocal21;
        void* pLocal20 = c_str(sub_0000000140695990(&tLocal21, &tLocal7, &tLocal13));
        int nLocal22 = sub_00000001416D2380(pLocal20, pLocal19, fLocal18);
        FreeBuffer(*(Buffer*)(&tLocal21));
        if (nLocal22 > nLocal17)
        {
            Object_1415F0760_8 tLocal23;
            sub_00000001403BE870(&tLocal23, &tLocal13);
            unsigned char nLocal25;
            Object_1415F0760_9 tLocal24;
            Object_140383FB0(&tLocal24, g_0000000145FA77EB, Allocator_143E5C680(&nLocal25));
            void* pLocal30 = (void*)(sub_0000000140F4D8A0(((Text_1403C03E0*)(&tLocal7))->Make()) + sub_0000000140F4D8A0(((Text_1403C03E0*)(&tLocal23))->Make()));
            int nLocal31 = (int)((unsigned long long)(long long)nLocal22 / (unsigned long long)pLocal30);
            int nLocal32 = nLocal17 / nLocal31 - pArg1->n1818;
            if ((void*)((long long)nLocal32 + (long long)pLocal9->p38) > pLocal30)
            {
                void* pLocal39 = (void*)(sub_0000000140F4DA10(((Text_1403C03E0*)(&tLocal23))->Make(), (long long)pLocal30) - sub_0000000140F4DA10(((Text_1403C03E0*)(&tLocal23))->Make(), (long long)pLocal9->p38));
                void* pLocal40 = pLocal9->p38;
                Object_1415F0760_14 tLocal42;
                void* pLocal41 = &tLocal42;
                void* pLocal43 = ((sub_00000001403C03E0_Pair*)(&tLocal23))->Make(pLocal41);
                void* pLocal44 = sub_0000000140F4DA10(pLocal43, (long long)pLocal40);
                Object_1415F0760_15 tLocal45;
                sub_000000014038C1A0(&tLocal24, (Object_14038C1A0*)substr((Object_14039A230*)(&tLocal23), &tLocal45, (unsigned long long)pLocal44, pLocal39));
                FreeBuffer(*(Buffer*)(&tLocal45));
                long long nLocal46 = (long long)nLocal32 - (long long)((char*)pLocal30 - (char*)pLocal9->p38);
                sub_00000001403FEA90(&tLocal24, (void*)" ");
                Object_1415F0760_16 tLocal48;
                void* pLocal47 = &tLocal48;
                Object_1415F0760_17 tLocal49;
                sub_000000014038C1A0(&tLocal24, (Object_14038C1A0*)substr((Object_14039A230*)(&tLocal23), &tLocal49, 0, sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)(&tLocal23))->Make(pLocal47), nLocal46)));
                FreeBuffer(*(Buffer*)(&tLocal49));
            }
            else
            {
                Object_1415F0760_18 tLocal51;
                void* pLocal50 = &tLocal51;
                void* pLocal52 = sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)(&tLocal23))->Make(pLocal50), (long long)(&((Object_1415F0760_19*)((long long)nLocal32))->n00));
                void* pLocal53 = pLocal9->p38;
                Object_1415F0760_20 tLocal55;
                void* pLocal54 = &tLocal55;
                void* pLocal56 = ((sub_00000001403C03E0_Pair*)(&tLocal23))->Make(pLocal54);
                void* pLocal57 = sub_0000000140F4DA10(pLocal56, (long long)pLocal53);
                Object_1415F0760_21 tLocal58;
                sub_000000014038C1A0(&tLocal24, (Object_14038C1A0*)substr((Object_14039A230*)(&tLocal23), &tLocal58, (unsigned long long)pLocal57, pLocal52));
                FreeBuffer(*(Buffer*)(&tLocal58));
            }
            if (nLocal5)
            {
                void* pLocal59 = &pArg1->n88;
                Object_1415F0760_23* pLocal60 = (Object_1415F0760_23*)(&((Object_1415F0760_22*)sub_00000001415E3270(pLocal59, (void*)(long long)nLocal6))->n38);
                ++pLocal60->n00;
                void* pLocal61 = &pArg1->n88;
                if ((void*)((Object_1415F0760_22*)sub_00000001415E3270(pLocal61, (void*)(long long)nLocal6))->n38 >= pLocal30)
                {
                    void* pLocal62 = &pArg1->n88;
                    ((Object_1415F0760_22*)sub_00000001415E3270(pLocal62, (void*)(long long)nLocal6))->n38 = 0;
                }
            }
            sub_000000014038C1A0(&tLocal7, (Object_14038C1A0*)(&tLocal24));
            void* pLocal63 = &pArg1->a680[nLocal6];
            Object_1415F0760_24 tLocal64;
            ((sub_00000001403C03E0_Pair*)(&tLocal7))->Make(&tLocal64);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal63, &tLocal64);
            void* pLocal65 = &pArg1->a680[nLocal6];
            sub_00000001415B0C80((Object_1415B0C80*)pLocal65, (int)((float)nLocal17 / sub_000000014069E380((Object_14069E330*)pArg1)));
            nLocal1 += nLocal17;
            ((Inner_141321170*)(&tLocal24))->Inner_141321170::~Inner_141321170();
            ((Inner_141321170*)(&tLocal23))->Inner_141321170::~Inner_141321170();
        }
        else
        {
            void* pLocal66 = &pArg1->n88;
            ((Object_1415F0760_22*)sub_00000001415E3270(pLocal66, (void*)(long long)nLocal6))->n38 = 0;
            sub_000000014038C1A0(&tLocal7, (Object_14038C1A0*)(&tLocal13));
            void* pLocal67 = &pArg1->a680[nLocal6];
            Object_1415F0760_25 tLocal68;
            ((sub_00000001403C03E0_Pair*)(&tLocal7))->Make(&tLocal68);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal67, &tLocal68);
            void* pLocal69 = &pArg1->a680[nLocal6];
            sub_00000001415B0C80((Object_1415B0C80*)pLocal69, (int)((float)nLocal22 / sub_000000014069E380((Object_14069E330*)pArg1)));
            nLocal1 += nLocal22;
        }
        FreeBuffer(*(Buffer*)(&tLocal13));
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    void* pLocal71;
    float fLocal70 = 0.5f - (float)nLocal1 / (2.0f * (float)((Object_1415F0760_26*)sub_000000014069E460(pArg1, &pLocal71))->n00);
    Object_1415F0760_27 tLocal72;
    tLocal72.f00 = fLocal70;
    tLocal72.f04 = 0.0f;
    sub_0000000140FB8DD0(pArg1, (void*)(*(long long*)((char*)&tLocal72 + 0)));
    int nLocal73 = 0;
    int nLocal74 = 0;
    for (; (void*)(long long)nLocal74 < sub_00000001415E6470(&pArg1->n88); ++nLocal74)
    {
        void* pLocal75 = &pArg1->a680[nLocal74];
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal75, nLocal73);
        nLocal73 += sub_0000000140847840(&pArg1->a680[nLocal74]);
    }
    int nLocal76 = (int)(long long)sub_00000001415E6470(&pArg1->n88);
    for (; nLocal76 < 8; ++nLocal76)
    {
        void* pLocal77 = &pArg1->a680[nLocal76];
        Object_1415F0760_28 tLocal78;
        from_c_str((Object_140384160*)(&tLocal78), g_0000000145FA77EE);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal77, &tLocal78);
    }
}
