// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Buffer;
struct D2ItemStrc;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_1405338E0;
struct Object_14054AFB0;
struct Object_14095E090_1;
struct Object_140A2A9E0_1;
struct Object_140A8D6D0_1;
struct Streamer;
struct Object_140B3FCE0;
struct Object_140B3FCE0_1;
struct Object_140B3FCE0_2;
struct Object_140B3FCE0_3;
struct Object_140B3FCE0_4;
struct Object_140B3FCE0_5;
struct Object_140B3FCE0_6;
struct Object_140B3FCE0_7;
struct Object_140B3FCE0_8;
struct Object_140B3FCE0_9;
struct D2PresetUnitStrc;
struct Object_140B3FCE0_11;
struct Object_140B3FCE0_12;
struct Object_140B3FCE0_13;
struct Object_140B3FCE0_14;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_140B3FCE0
{
    void* _unk0x00[2];
};
struct Object_140B3FCE0_1
{
    void* _unk0x00[2];
};
struct Object_140B3FCE0_2
{
    void* _unk0x00[2];
};
struct Object_140B3FCE0_3
{
    long long _unk0x00[38];
};
struct Object_140B3FCE0_4
{
    void* _unk0x00[2];
};
struct Object_140B3FCE0_5
{
    Object_140B3FCE0_5() = default;
    Object_140B3FCE0_5(int, int, int);
    long long _unk0x00[2];
};
struct Object_140B3FCE0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    long long a28[4];
    long long a48[4];
    long long a68[2];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
};
struct Object_140B3FCE0_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140B3FCE0_8
{
    int _unk0x00;
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_140B3FCE0_9
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
};
struct D2PresetUnitStrc
{
    char _unk0x00[0x10];
    void* ptNext;                       // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
};
struct Object_140B3FCE0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_140B3FCE0_12
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    Object_140B3FCE0_13* p18;           // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_140B3FCE0_13
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140B3FCE0_14
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Interface_140B3FCE0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_140B3FCE0_1
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000145CF6DE8[];   // 0x0000000145CF6DE8
extern char g_00000001499B9270[];   // 0x00000001499B9270
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014052F480(void*);   // 0x000000014052F480
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
Object_140B3FCE0_5 sub_0000000140548540(void*, void*);   // 0x0000000140548540
// iblis: differs it hands back a struct
void* sub_0000000140549D10(void*);   // 0x0000000140549D10
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_000000014054AA80(void*);   // 0x000000014054AA80
int sub_000000014054AFB0(Object_14054AFB0*);   // 0x000000014054AFB0
void sub_000000014054BA60(char*);   // 0x000000014054BA60
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2A9E0(unsigned char, Object_140A2A9E0_1*, int, int, int, int, int);   // 0x0000000140A2A9E0
void* sub_0000000140A8D6D0(unsigned char, int, Object_140A8D6D0_1*);   // 0x0000000140A8D6D0
int sub_0000000140A8ED40(unsigned char);   // 0x0000000140A8ED40
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
void sub_0000000140B3BD10(void*, void*);   // 0x0000000140B3BD10
int sub_0000000140B3F690(unsigned char, int, int);   // 0x0000000140B3F690
void sub_0000000140B3F8C0(void**, int);   // 0x0000000140B3F8C0
void* sub_0000000140B3F930(unsigned int*, int);   // 0x0000000140B3F930
void* sub_0000000140B3F9D0(void*, void*);   // 0x0000000140B3F9D0
void* sub_0000000140B46C20(void*);   // 0x0000000140B46C20
D2ItemStrc* sub_0000000140B46F30(char const*, unsigned long long);   // 0x0000000140B46F30
void* sub_0000000140B47CD0(void*, void*, void*);   // 0x0000000140B47CD0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000141A00380();   // 0x0000000141A00380
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void exit(int);

// 0x0000000140B3FCE0
void sPresetFileLoadGuts(unsigned char nArg1, Object_140B3FCE0_6* pArg2, void* pArg3)
{
    Object_140B3FCE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145CF6DE8, 1);
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptFile");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3FCE0_1 tLocal2;
    sub_000000014052F480(&tLocal2);
    Object_140B3FCE0_2 tLocal3;
    sub_0000000140B3F9D0(&tLocal3, pArg3);
    if (sub_000000014054AA80(&tLocal3))
    {
        void* pLocal4 = sub_00000001419855E0();
        Object_140B3FCE0_3 tLocal5;
        sub_00000001403558F0((Object_1403558F0*)(&tLocal5), pArg3);
        Object_140B3FCE0_4 tLocal6;
        sub_0000000140531230(&tLocal2, sub_0000000141985900((Streamer*)pLocal4, &tLocal6, &tLocal5, 0));
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal5))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_TEXT(sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal2)), "hnd->IsValid()");
        void* pLocal7 = sub_000000014054A7C0(sub_000000014049A420(&tLocal2));
        void* pLocal8 = sub_000000014049AB90(sub_000000014049A420(&tLocal2));
        *(Object_140B3FCE0_5*)(&tLocal3) = sub_0000000140548540(pLocal8, pLocal7);
    }
    void* pLocal9 = (void*)(unsigned long long)(unsigned int)sub_000000014054AFB0((Object_14054AFB0*)(&tLocal3));
    void* pLocal10 = bc::AllocatorInstance();
    pArg2->p08 = ((Interface_140B3FCE0*)pLocal10)->vf1(pLocal9, 16);
    void* pLocal11 = sub_0000000140549D10(&tLocal3);
    void* pLocal12 = pArg2->p08;
    memcpy(pLocal12, pLocal11, (unsigned long long)pLocal9);
    int nLocal13 = 0;
    int nLocal14 = 0;
    Object_140B3FCE0_7* pLocal15 = (Object_140B3FCE0_7*)pArg2->p08;
    nLocal13 = pLocal15->n00;
    pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    pArg2->n14 = pLocal15->n00;
    pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    pArg2->n18 = pLocal15->n00;
    pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    if (nLocal13 >= 8)
    {
        nLocal14 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    }
    pArg2->n00 = 0;
    if (nLocal13 >= 10)
    {
        pArg2->n00 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    }
    if (nLocal13 >= 3)
    {
        int nLocal16 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        int nLocal17 = 0;
        for (; nLocal17 < nLocal16; ++nLocal17)
        {
            pLocal15 = (Object_140B3FCE0_7*)((char*)pLocal15 + SStrLen((char const*)pLocal15) + 1);
        }
    }
    int nLocal18 = (pArg2->n14 + 1) * (pArg2->n18 + 1);
    if (nLocal13 >= 9 && nLocal13 < 14)
    {
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    }
    if (nLocal13 >= 4)
    {
        pArg2->n1C = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        if (nLocal13 >= 16)
        {
            pArg2->n20 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        }
        else
        {
            pArg2->n20 = 1;
        }
        int nLocal19 = 0;
        for (; nLocal19 < pArg2->n1C; ++nLocal19)
        {
            pArg2->a48[nLocal19] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
            pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
            pArg2->a28[nLocal19] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
            pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        }
        nLocal19 = 0;
        for (; nLocal19 < pArg2->n20; ++nLocal19)
        {
            pArg2->a68[nLocal19] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
            pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        }
    }
    else
    {
        pArg2->n1C = 1;
        pArg2->a48[0] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        pArg2->a68[0] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        pArg2->a28[0] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        pArg2->p80 = pLocal15;
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
    }
    if (nLocal13 < 7)
    {
        int nLocal20 = 0;
        for (; nLocal20 < pArg2->n1C; ++nLocal20)
        {
            sub_0000000140B3F8C0((void**)pArg2->a28[nLocal20], nLocal18);
        }
    }
    pArg2->p78 = sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
    pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
    switch (pArg2->n00)
    {
    case 1:
    case 2:
    {
        pArg2->p80 = pLocal15;
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
    }
    }
    int nLocal21 = 0;
    if (nLocal13 > 1)
    {
        nLocal21 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    }
    if (nLocal21)
    {
        int nLocal22 = 0;
        for (; nLocal22 < nLocal21; ++nLocal22)
        {
            int nLocal23 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal24 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal25 = 0;
            switch (nLocal23)
            {
            case 4:
            {
                if (nLocal13 > 4)
                {
                        int nLocal26;
                    sub_0000000140B47CD0(&nLocal26, (void*)((long long*)g_00000001499B9270)[nLocal24], (void*)4);
                    sub_000000014054BA60((char*)(&nLocal26));
                    unsigned int nLocal27 = 0;
                    sub_0000000140B3BD10(&nLocal26, &nLocal27);
                    DataTablesGetItemStatsByCode(nArg1, nLocal27, (Object_14095E090_1*)(&nLocal24));
                }
                nLocal25 = 3;
                break;
            }
            case 1:
            {
                nLocal25 = 1;
                if (nLocal13 > 4)
                {
                    int nLocal28 = 0;
                    int nLocal29 = 0;
                    void* pLocal30 = sub_0000000140A8D6D0(nArg1, nLocal14, (Object_140A8D6D0_1*)(&nLocal29));
                    if (pLocal30 && nLocal24 < nLocal29)
                    {
                        unsigned char nLocal31 = ((Object_140B3FCE0_9*)pLocal30)[nLocal24].n01;
                        nLocal24 = ((Object_140B3FCE0_9*)pLocal30)[nLocal24].n02;
                        switch (nLocal31)
                        {
                        case 0:
                        {
                            int nLocal32 = sub_0000000140A8ED40(nArg1);
                            int nLocal33 = nLocal24;
                            nLocal24 = nLocal33 + nLocal32;
                            int nLocal34 = DataTablesGetMonsterCount(nArg1);
                            int nLocal35 = nLocal24;
                            nLocal24 = nLocal35 + nLocal34;
                            break;
                        }
                        case 2:
                        {
                            int nLocal36 = DataTablesGetMonsterCount(nArg1);
                            int nLocal37 = nLocal24;
                            nLocal24 = nLocal37 + nLocal36;
                            nLocal28 = 1;
                            break;
                        }
                        case 1:
                            break;
                        default:
                        {
                            nLocal24 = -1;
                        }
                        }
                    }
                    if (nLocal14 == 2 && nLocal24 < DataTablesGetMonsterCount(nArg1))
                    {
                        if (nLocal24 == sub_0000000140ADECE0(nArg1, 297))
                        {
                            nLocal24 = 382;
                            nLocal23 = 2;
                            nLocal25 = 0;
                            break;
                        }
                        else
                        {
                            if (nLocal24 == sub_0000000140ADECE0(nArg1, 366))
                            {
                                nLocal24 = 404;
                                nLocal23 = 2;
                                nLocal25 = 0;
                                break;
                            }
                        }
                    }
                    else
                    {
                        if (nLocal14 == 4 && nLocal24 < DataTablesGetMonsterCount(nArg1))
                        {
                            switch ((int)sub_00000001403A8E10(nArg1, nLocal24))
                            {
                            case 537:
                            case 538:
                            case 539:
                            {
                                nLocal24 = 539 - sub_00000001403A8E10(nArg1, nLocal24) + 474;
                                nLocal23 = 2;
                                nLocal25 = 0;
                                break;
                            }
                            case 514:
                            {
                                nLocal24 = 461;
                                nLocal23 = 2;
                                nLocal25 = 0;
                            }
                            }
                        }
                    }
                }
                break;
            }
            case 2:
            {
                if (nLocal13 > 5)
                {
                    nLocal24 = sub_0000000140B3F690(nArg1, nLocal14, nLocal24);
                    if ((nLocal24 && nLocal24 > 0) == false)
                    {
                        sub_00000001409A7A00();
#line 735 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                        D2_ASSERT_FAIL("nClass != OBJECTCLASS_NULL && nClass > 0");
                        sub_00000001409AC000();
                        exit(-1);
                    }
                    break;
                }
                if (nLocal24 == 573)
                {
                    nLocal24 = -1;
                }
            }
            }
            int nLocal38 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal39 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal40 = 0;
            if (nLocal13 > 5)
            {
                nLocal40 = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            }
            if (nLocal24 >= 0 && (nLocal23 != 1 || nLocal13 > 4))
            {
                D2PresetUnitStrc* pLocal41 = (D2PresetUnitStrc*)sub_0000000140A2A9E0(nArg1, 0, nLocal23, nLocal24, nLocal25, nLocal38, nLocal39);
                pLocal41->ptNext = pArg2->p98;
                pArg2->p98 = pLocal41;
                pLocal41->n28 |= nLocal40;
            }
        }
    }
    if (nLocal13 >= 12)
    {
        switch (pArg2->n00)
        {
        case 1:
        case 2:
        {
            if (nLocal13 >= 18)
            {
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            }
            pArg2->n88 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            void* pLocal42 = (void*)((long long)(nLocal13 >= 13 ? 5 : 4) << 2);
            unsigned long long nLocal43 = (unsigned long long)((char*)pLocal9 - (char*)(void*)((char*)pLocal15 - (char*)pArg2->p08)) / (unsigned long long)pLocal42;
            if (nLocal43 < (unsigned long long)(long long)pArg2->n88)
            {
                pArg2->n88 = *(int*)((char*)&nLocal43 + 0);
            }
            void* pLocal44 = bc::AllocatorInstance();
            pArg2->p90 = ((Interface_140B3FCE0_1*)pLocal44)->vf1(TempA{ (void*)((long long)pArg2->n88 * 24) }, 16);
            int nLocal45 = 0;
            for (; nLocal45 < pArg2->n88; ++nLocal45)
            {
                ((Object_140B3FCE0_11*)pArg2->p90)[nLocal45].n00 = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                ((Object_140B3FCE0_11*)pArg2->p90)[nLocal45].n04 = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                ((Object_140B3FCE0_11*)pArg2->p90)[nLocal45].n08 = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                ((Object_140B3FCE0_11*)pArg2->p90)[nLocal45].n0C = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                if (nLocal13 >= 13)
                {
                    ((Object_140B3FCE0_11*)pArg2->p90)[nLocal45].n14 = pLocal15->n00;
                    pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                }
            }
        }
        }
    }
    if (nLocal13 >= 14)
    {
        int nLocal46 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        int nLocal47 = 0;
        for (; nLocal47 < nLocal46; ++nLocal47)
        {
            int nLocal48 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal49 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal50 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            if (nLocal48)
            {
                Object_140B3FCE0_12* pLocal51 = (Object_140B3FCE0_12*)pArg2->p98;
                while (pLocal51)
                {
                    if (pLocal51->n08 == nLocal49 && pLocal51->n24 == nLocal50)
                    {
                        break;
                    }
                    pLocal51 = (Object_140B3FCE0_12*)pLocal51->p10;
                }
                if (pLocal51)
                {
                    pLocal51->p18 = (Object_140B3FCE0_13*)sub_0000000140B46C20(sub_0000000141A00380());
                    void* pLocal52 = sub_0000000141A00380();
                    void* pLocal53 = sub_0000000140B46F30((char const*)pLocal52, (long long)nLocal48);
                    pLocal51->p18->p08 = pLocal53;
                    pLocal51->p18->n00 = nLocal48;
                    int nLocal54 = 0;
                    for (; nLocal54 < nLocal48; ++nLocal54)
                    {
                        ((Object_140B3FCE0_14*)pLocal51->p18->p08)[nLocal54].n04 = pLocal15->n00;
                        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                        ((Object_140B3FCE0_14*)pLocal51->p18->p08)[nLocal54].n08 = pLocal15->n00;
                        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                        if (nLocal13 >= 15)
                        {
                            ((Object_140B3FCE0_14*)pLocal51->p18->p08)[nLocal54].n00 = pLocal15->n00;
                            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                        }
                        else
                        {
                            ((Object_140B3FCE0_14*)pLocal51->p18->p08)[nLocal54].n00 = 1;
                        }
                    }
                }
                else
                {
                    pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + (nLocal48 << 1));
                    if (nLocal13 >= 15)
                    {
                        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal48);
                    }
                }
            }
        }
    }
    ReleaseBuffer(*(Buffer*)(&tLocal2));
    sub_000000014033AAB0(&tLocal1);
}
