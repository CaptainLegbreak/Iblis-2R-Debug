// Source/D2Client/UI/Widgets/LootFilterRuleViewModel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 39 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include <new>
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/Types.h"


struct Interface_143FB3E50;
struct Interface_143FB3E50_1;
struct Interface_143FB3E50_2;
struct Interface_143FB4580;
struct Interface_143FB4D00;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384120;
struct Object_140384120_1;
struct Object_143FB37C0_1;
struct Object_143FB3810;
struct Object_143FB3E50_2;
struct Object_143FB3E50_6;
struct Object_143FB4320;
struct Object_143FB4820_2;
struct Object_143FB49E0;
struct Object_143FB4AD0_1;
struct Object_143FB4C10_1;
struct Object_143FB4D00_3;
struct Object_143FB4D00_4;
struct Object_143FB6080;
struct Object_143FB77D0;
struct Object_143FB77D0_1;
struct Object_143FB77D0_2;
struct Object_143FB9790;
struct Object_143FB9F70;
struct Object_143FBAB30;
struct Object_143FC9150;
struct Object_143FCB1C0;
struct Object_143FCCAD0;
struct sub_0000000143FBA830_Object;
struct sub_0000000143FCA1F0_Arg;

enum class Byte : unsigned char {};

struct Interface_143FB3E50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};
struct Interface_143FB3E50_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};
struct Interface_143FB3E50_2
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
    virtual void vf11();
    virtual void vf12(unsigned char);
    virtual int vf13();
};
struct Interface_143FB4580
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(unsigned char, unsigned char, void*);
};
struct Interface_143FB4D00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(Object_143FB6080);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143FB3E50_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FB37C0_1
{
    void* _unk0x00[5];
};
struct Object_143FB3810
{
    void sub_0000000143FB3810();   // 0x0000000143FB3810
    void* _unk0x00[1];
};
struct Object_143FB3E50_6
{
    Object_143FB3E50_6() = default;
    Object_143FB3E50_6(int, int, int);
    long long _unk0x00[17];
};
struct Object_143FB4320
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    virtual void Slot6();
};
struct Object_143FB4820_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(int);
};
struct Object_143FB48D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(int);
};
struct Object_143FB49E0
{
    void* m_rule;                          // 0x00
};
struct Object_143FB4AD0_1
{
    void* _unk0x00[4];
};
struct Object_143FB4C10_1
{
    void* _unk0x00[3];
};
struct Object_143FB4D00_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FB4D00_4
{
    Object_143FB4D00_4() = default;
    Object_143FB4D00_4(int, int, int);
    long long _unk0x00[17];
};
struct Object_143FB6080
{
    Object_143FB6080(unsigned char);   // 0x0000000143FB6080
    Object_143FB6080(const Object_143FB6080&);
    void* _unk0x00[5];
};
struct Object_143FB77D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143FB77D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143FB77D0_2
{
    void* _unk0x00[2];
};
struct Object_143FB9790
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(int);
};
struct Object_143FB9F70
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143FBAB30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};
struct sub_0000000143FBA830_Object
{
    char unk0x00[0x40];
    bool bFlag;                     // +0x40
};
struct sub_0000000143FCA1F0_Arg
{
    sub_0000000143FCA1F0_Arg(D2ItemsTxt*, void*, void*); // 0x0000000143FCA1F0
    // iblis: differs a constructor: the object is a temporary of the statement
    ~sub_0000000143FCA1F0_Arg();   // 0x0000000143FB8F90
    // iblis: differs the destructor of that temporary
    void* _unk0x00[11];
};

extern char g_00000001489D8270[];   // 0x00000001489D8270
extern char g_00000001489D8240[];   // 0x00000001489D8240
extern char g_00000001489D8228[];   // 0x00000001489D8228
extern char g_00000001489D8288[];   // 0x00000001489D8288
extern char g_00000001489D8310[];   // 0x00000001489D8310
extern char g_00000001489D8468[];   // 0x00000001489D8468
extern char g_00000001489D8510[];   // 0x00000001489D8510

namespace By_B3E50
{
Object_143FB3E50_6 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_B4D00
{
Object_143FB4D00_4 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


void sub_0000000143FB9790(void* pArg1, Object_143FB9790* pArg2);


struct Object_143FB3810_inB3810;
struct Object_143FB3810_1;
struct Object_143FB3810_2;
struct Object_143FB3810_3;
struct Object_143FB3810_4;
struct Object_143FB3810_5;
struct Object_143FB3810_6;
struct Object_143FB3810_7;
struct Object_143FB3810_8;
struct Object_143FB3810_9;
struct Object_143FB3810_9
{
    virtual void Slot0();
    virtual void Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16(void*);
};
struct Object_143FB3810_8
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_143FB3810_9 t08;                 // 0x08
};
struct Object_143FB3810_7
{
    void* _unk0x00[3];
};
struct Object_143FB3810_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FB3810_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14(void*, void*);
};
struct Object_143FB3810_4
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
    char _unk0x13B[0x81];
    unsigned char n1BC;                     // 0x1BC
    char _unk0x1BD[0x3];
};
struct Object_143FB3810_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FB3810_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17(void*);
};
struct Object_143FB3810_1
{
    void* _unk0x00[2];
};
struct Object_143FB3810_inB3810
{
    void sub_0000000143FB3810();
    void* m_rule;                           // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                      // 0x80
};
struct Object_143FD1200
{
    void* _unk0x00[14];
};
struct Object_143FCC4E0
{
    char _unk0x00[0xC];
};

// 0x0000000143FB36B0
void sub_0000000143FB36B0(Object_143FB36B0* pArg1, void* rule)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    BC_ASSERT(rule);
    pArg1->m_rule = rule;
    ((Object_143FB3810*)pArg1)->sub_0000000143FB3810();
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    BC_ASSERT_TEXT(!sub_0000000143FBC830(&pArg1->m_listData), "!m_listData.empty()");
}

// 0x0000000143FB37C0
void sub_0000000143FB37C0(Object_143FB36B0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n80;
    Object_143FB37C0_1 tLocal2;
    sub_0000000143FB74A0(pLocal1, &tLocal2, &nArg2, sub_00000001403B5600(pArg3));
}

struct Iter_143FBC4F0
{
    void* p00;                              // 0x00
    Object_143FB3E50_4& operator*();   // 0x0000000143FB9200
    Iter_143FBC4F0& operator++();   // 0x0000000143FB92B0
    bool operator!=(const Iter_143FBC4F0&);   // 0x0000000143FB90A0
};
struct List_143FBC4F0
{
    Iter_143FBC4F0 begin();   // 0x0000000143FBC4F0
    Iter_143FBC4F0 end();   // 0x0000000143FBC870
};

struct Iter_143FBC530
{
    void* p00;                              // 0x00
    Object_143FB3E50_2& operator*();   // 0x0000000143FB9220
    Iter_143FBC530& operator++();   // 0x0000000143FB92F0
    bool operator!=(const Iter_143FBC530&);   // 0x0000000143FB90F0
};
struct List_143FBC530
{
    Iter_143FBC530 begin();   // 0x0000000143FBC530
    Iter_143FBC530 end();   // 0x0000000143FBC8B0
};

// 0x0000000143FB3810
void Object_143FB3810_inB3810::sub_0000000143FB3810()
{
    if (!sub_0000000143FBC830(&this->n18))
        return;
    unsigned char nLocal1 = GetGlobalInitParams().gameVersion;
    void* pLocal2 = sub_000000014095E740(nLocal1);
    void* pLocal3 = pLocal2;
    Object_143FCC4E0* pLocal4 = (Object_143FCC4E0*)sub_0000000143FBC570(pLocal3);
    for (Object_143FCC4E0* pLocal5 = (Object_143FCC4E0*)sub_0000000143FBC8F0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_143FCC4E0* pLocal6 = pLocal4;
        if (Byte(sub_0000000140646110(pLocal6)) == Byte(0) || Byte(sub_0000000140646110(pLocal6)) == Byte(46))
            continue;
        bool bLocal7 = sub_0000000140A3EEB0(pLocal6, nLocal1);
        if (Byte(bLocal7) == Byte(0))
        {
            void* pLocal8 = &this->n18;
            Object_143FD1200 tLocal9;
            void* pLocal10 = sub_0000000143FCC4E0(&tLocal9, pLocal6);
            bool bLocal11 = sub_0000000140646110(pLocal6);
            Object_143FB3810_1 tLocal12;
            sub_0000000143FB77D0(pLocal8, &tLocal12, &bLocal11, pLocal10);
            sub_0000000143F31A30(&tLocal9);
        }
        else
        {
            void* pLocal13 = &this->n18;
            void* pLocal14;
            sub_0000000143FBCB30(pLocal13, &pLocal14, &bLocal7);
            void* pLocal15 = &this->n18;
            void* pLocal16;
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
            if (BC_VERIFY_TEXT(sub_0000000143FB90F0(&pLocal14, sub_0000000143FBC8B0(pLocal15, &pLocal16)), "it != m_listData.end()"))
            {
                Object_143FB3810_2* pLocal17 = (Object_143FB3810_2*)(&((Object_143FB3810_3*)sub_0000000143FB91B0(&pLocal14))->n08);
                pLocal17->Slot17(pLocal6);
            }
        }
    }
    D2ItemsTable* pLocal18 = (D2ItemsTable*)(D2ItemsTable const*)DATATBLS_GetItemsTable(nLocal1);
    Object_143FB3810_4* pLocal19 = (Object_143FB3810_4*)sub_0000000140735FB0(pLocal18);
    for (Object_143FB3810_4* pLocal20 = (Object_143FB3810_4*)sub_000000014068AD90(pLocal18); pLocal19 != pLocal20; ++pLocal19)
    {
        Object_143FB3810_4* pLocal21 = pLocal19;
        if (pLocal21->n13A || pLocal21->n1BC == sub_0000000140A5FE80(0) || pLocal21->n1BC == sub_0000000140A5FE80(46))
            continue;
        void* pLocal22 = (void*)((unsigned long long(*)(unsigned char, void*))sub_0000000140A42560)(nLocal1, pLocal21);
        if (pLocal22)
        {
            void* pLocal23 = &this->n18;
            bool bLocal24 = sub_0000000140A3EEB0(pLocal22, nLocal1);
            void* pLocal25;
            sub_0000000143FBCB30(pLocal23, &pLocal25, &bLocal24);
            void* pLocal26 = &this->n18;
            void* pLocal27;
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
            if (BC_VERIFY_TEXT(sub_0000000143FB90F0(&pLocal25, sub_0000000143FBC8B0(pLocal26, &pLocal27)), "it != m_listData.end()"))
            {
                Object_143FB3810_5* pLocal28 = (Object_143FB3810_5*)(&((Object_143FB3810_6*)sub_0000000143FB91B0(&pLocal25))->n08);
                pLocal28->Slot14(pLocal21, pLocal22);
            }
        }
    }
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    if (BC_VERIFY(m_rule))
    {
        Object_143FB3810_7 tLocal29;
        sub_0000000140989FB0(&tLocal29);
        void* pLocal30 = &this->n18;
        void* pLocal31;
        sub_0000000143FBC530(pLocal30, &pLocal31);
        void* pLocal32;
        sub_0000000143FBC8B0(pLocal30, &pLocal32);
        for (; sub_0000000143FB90F0(&pLocal31, &pLocal32); sub_0000000143FB92F0(&pLocal31))
        {
            Object_143FB3810_8* pLocal33 = (Object_143FB3810_8*)sub_0000000143FB9220(&pLocal31);
            (&pLocal33->t08)->Slot16(&this->n80);
            if (sub_0000000143FBDAB0(sub_0000000143FBA370(&pLocal33->t08)))
                (&pLocal33->t08)->Slot1(this->m_rule, 0);
            else
                sub_0000000143FBD120(&tLocal29, &pLocal33->n00);
        }
        Object_143FB3810_7* pLocal34 = &tLocal29;
        long long nLocal35 = (long long)sub_0000000143FB23C0(pLocal34);
        for (long long nLocal36 = (long long)sub_0000000143FB2710(pLocal34); nLocal35 != nLocal36; ++nLocal35)
        {
            long long nLocal37 = nLocal35;
            void* pLocal38 = &this->n18;
            sub_0000000143FBCA90(pLocal38, (void*)nLocal37);
        }
        sub_000000014098AA80(&tLocal29);
    }
    sub_0000000143FB3E50((Object_143FB35E0*)this);
}

// 0x0000000143FB3E50
void sub_0000000143FB3E50(Object_143FB35E0* pArg1)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    BC_ASSERT_TEXT(!sub_0000000143FBC830(&pArg1->m_listData), "!m_listData.empty()");
    void* pLocal1 = sub_0000000143FBA550(pArg1);
    sub_0000000143FBC7D0(pLocal1);
    sub_0000000143FBD7F0(pLocal1, (void*)(long long)DataTablesGetNumItemUICategories(GetGlobalInitParams().gameVersion));
    bool nLocal2 = !pArg1->n10;
    void* pLocal3 = 0;
    sub_0000000143FBCD10(pLocal1, &pLocal3);
    for (Object_143FB3E50_2& tLocal7 : *(List_143FBC530*)&pArg1->m_listData)
    {
        void* pLocal8 = &tLocal7.n08;
        Object_143F25430* pLocal9 = (Object_143F25430*)sub_0000000143F20A60(pLocal8);
        if (pLocal9 && ((*(E8*)&pLocal9->n08) != E8() ? true : false) != nLocal2)
        {
            continue;
        }
        void* pLocal10 = pLocal8;
        sub_0000000143FBCD10(pLocal1, &pLocal10);
        if (((Interface_143FB3E50*)pLocal8)->vf5())
        {
            for (Object_143FB3E50_4& tLocal14 : *(List_143FBC4F0*)sub_0000000143FBA370(pLocal8))
            {
                void* pLocal15 = &tLocal14.p08;
                void* pLocal16 = pLocal15;
                sub_0000000143FBCD10(pLocal1, &pLocal16);
                if (((Interface_143FB3E50_1*)pLocal15)->vf5())
                {
                    int nLocal17 = 0;
                    int nLocal18 = 0;
                    for (; (void*)(long long)nLocal18 < ((Interface_143FB3E50_1*)pLocal15)->vf8(); ++nLocal18)
                    {
                        void* pLocal19 = sub_0000000143FCB1C0((Object_143FCB1C0*)pLocal15, *(unsigned short*)((char*)&nLocal18 + 0));
                        if (pLocal19)
                        {
                            if (((Object_143F25430*)sub_0000000143F20A60(pLocal15))->n0A && ((bool(*)(Object_140471D70*))sub_00000001406461D0)((Object_140471D70*)pArg1->p00))
                            {
                                void* pLocal20 = pArg1->p00;
                                int nLocal21 = ((Interface_143FB3E50_2*)pLocal19)->vf13();
                                if (!((bool(*)(Object_140471D70*, int))sub_00000001406412E0)((Object_140471D70*)pLocal20, nLocal21))
                                {
                                    continue;
                                }
                            }
                            ((Interface_143FB3E50_2*)pLocal19)->vf12(*(unsigned char*)((char*)&nLocal17 + 0));
                            sub_0000000143FBCE80(pLocal1, &pLocal19);
                            ++nLocal17;
                        }
                    }
                }
            }
        }
    }
    sub_0000000143FBD970(pLocal1);
    D2WidgetMessageStrc tLocal22;
    UISystem::Broadcast(((void*(*)(Object_140355A80*, Object_143FB3E50_6, Object_143FB3E50_6))sub_0000000140355A80)((Object_140355A80*)(&tLocal22), By_B3E50::sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), By_B3E50::sub_000000014035B680_Arg((void*)"RefreshList", (void*)11)));
    ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal22));
}

// 0x0000000143FB4320
bool sub_0000000143FB4320(Object_143FB35E0* pArg1, unsigned short nArg2)
{
    Object_143FB4320* pLocal1 = (Object_143FB4320*)sub_0000000143FB47B0(pArg1, nArg2);
    if (!pLocal1)
        return false;
    pLocal1->Slot6();
    unsigned char nLocal2 = 0;
    if (Byte(sub_0000000143F20AA0(pLocal1)) == Byte(1))
    {
        if (((Object_143FB4320 *)pArg1->p58) != pLocal1)
        {
            ((void(*)(void*))sub_0000000143FB48D0)(pArg1);
            nLocal2 = 1;
        }
        (*(Object_143FB4320 **)&pArg1->p58) = pLocal1->Slot5() ? pLocal1 : nullptr;
    }
    ((void(*)(void*))sub_0000000143FB3E50)(pArg1);
    if (nLocal2)
    {
        unsigned short nLocal3 = 0;
        for (int nLocal4 = 0; (unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000143FBDAD0(&pArg1->n40); ++nLocal4)
        {
            void* pLocal5;
            if (*(Object_143FB4320**)(pLocal5 = &pArg1->n40, sub_0000000143FB9140(pLocal5, (void*)(long long)nLocal4)) == pLocal1)
            {
                nLocal3 = (unsigned short)nLocal4;
                break;
            }
        }
        if (nLocal3)
        {
            Object_140356B90 tLocal6;
            UISystem::Broadcast(((void*(*)(void*, D2UINameStrc, D2UINameStrc, void*))sub_0000000143EF8CB0)(&tLocal6, D2UINameStrc("LootFilterItemPanelMessage", 26), D2UINameStrc("SetFocusIndex", 13), &nLocal3));
            ((void(*)(Object_140356B90*))sub_0000000140356B90)(&tLocal6);
        }
    }
    return true;
}

// 0x0000000143FB4580
void sub_0000000143FB4580(Object_143FB35E0* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    void* listEntry = sub_0000000143FB47B0(pArg1, nArg2);
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    if (!BC_VERIFY(listEntry))
    {
        return;
    }
    Object_143FB4580 tLocal2;
    sub_0000000143FB8910((Object_143FB4580*)(&tLocal2), listEntry, (unsigned char)sub_0000000143F20A80(listEntry));
    unsigned char nLocal3 = 1;
    ((Interface_143FB4580*)listEntry)->vf2(nArg3, 1, &tLocal2);
    void* pLocal4 = &pArg1->n60;
    void* pLocal6;
    void* pLocal5;
    sub_0000000143FB63B0(&pLocal5, sub_0000000143FB7BF0(&pLocal6, sub_0000000143FB7D60(&tLocal2)));
    sub_0000000143FC9150((Object_143FC9150*)pLocal4, &pLocal5);
    sub_0000000143F31720(&pLocal5);
    sub_0000000143FB8E80(&pLocal6);
    Object_140365B90 tLocal7;
    *(Object_143ECE520*)(&tLocal2.n30) = *(Object_143ECE520*)sub_000000014035B680_Arg(&tLocal7, (void*)"RefreshList", (void*)11);
    Object_140365B90 tLocal8;
    *(Object_143ECE520*)(&tLocal2.nB8) = *(Object_143ECE520*)sub_000000014035B680_Arg(&tLocal8, (void*)"LootFilterItemPanelMessage", (void*)26);
    *(Object_143ECE520*)(&tLocal2.n140) = *(Object_143ECE520*)(&tLocal2.n30);
    *(Object_143ECE520*)(&tLocal2.n1D0) = *(Object_143ECE520*)(&tLocal2.nB8);
    D2WidgetMessageStrc tLocal9;
    UISystem::Broadcast(((void*(*)(Object_140355A80*, Object_143ECE520*, Object_143ECE520*))sub_0000000140355A80)((Object_140355A80*)(&tLocal9), (Object_143ECE520*)(&tLocal2.n1D0), (Object_143ECE520*)(&tLocal2.n140)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal9));
    sub_0000000143FB5220(pArg1, pArg1->n10);
    sub_0000000143FB8F50(&tLocal2);
}

// 0x0000000143FB47B0
void* sub_0000000143FB47B0(void* pArg1, unsigned short nArg2)
{
    void* pLocal1 = sub_0000000143FBA550(pArg1);
    return (unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000143FBDAD0(pLocal1) ? *(void**)sub_0000000143FBC460(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2) : nullptr;
}

// 0x0000000143FB4820
void sub_0000000143FB4820(Object_143FB35E0* pArg1)
{
    for (Object_143FB3E50_2& tLocal4 : *(List_143FBC530*)&pArg1->m_listData)
    {
        ((Object_143FB4820_2*)&tLocal4.n08)->Slot7(0);
    }
    sub_0000000143FB48D0((Object_143FB35E0*)pArg1);
}

// 0x0000000143FB48D0
void sub_0000000143FB48D0(Object_143FB35E0* pArg1)
{
    if (pArg1->p58)
    {
        pArg1->p58->Slot7(0);
        pArg1->p58 = nullptr;
    }
}

// 0x0000000143FB4930
void sub_0000000143FB4930(Object_143FB36B0* pArg1)
{
    sub_0000000143FBC7D0(&pArg1->n40);
    sub_0000000143FBC760(&pArg1->m_listData);
    sub_0000000143FBD970(&pArg1->n40);
    sub_0000000143FBA1C0(&pArg1->n60);
}

// 0x0000000143FB4990
void* sub_0000000143FB4990(Object_143FB35E0* pArg1, int nArg2)
{
    return pArg1->n10 == nArg2 ? sub_0000000143FBDAD0(&pArg1->n40) : 0;
}

// 0x0000000143FB49E0
void sub_0000000143FB49E0(Object_143FB49E0* pArg1, unsigned char nArg2, int nArg3)
{
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    if (BC_VERIFY_TEXT(pArg1->m_rule, "m_rule"))
    {
        void* pLocal1 = pArg1->m_rule;
        sub_0000000140641280((Object_140471D70*)pLocal1, nArg2, nArg3);
    }
}

// 0x0000000143FB4A60
void sub_0000000143FB4A60(Object_143FB36B0* pArg1, int nArg2)
{
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    if (BC_VERIFY_TEXT(pArg1->m_rule, "m_rule"))
    {
        void* pLocal1 = pArg1->m_rule;
        sub_00000001406FA9C0(pLocal1, nArg2);
    }
}

// 0x0000000143FB4AD0
void sub_0000000143FB4AD0(Object_143FB35E0* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (!((Object_140471D70 *)pArg1->p00))
        return;
    if (nArg3)
    {
        Object_140471D70* pLocal1 = ((Object_140471D70 *)pArg1->p00);
        sub_0000000140640F60(pLocal1, nArg2);
    }
    else
    {
        Object_140471D70* pLocal2 = ((Object_140471D70 *)pArg1->p00);
        sub_0000000140640FB0(pLocal2, nArg2);
    }
    if (!nArg4)
    {
        unsigned char nLocal3 = nArg3 ? false : true;
        Object_143FB4AD0_1 tLocal4;
        sub_0000000143FB87F0(&tLocal4, pArg1, nArg2, nLocal3);
        void* pLocal5 = &pArg1->n60;
        void* pLocal6;
        void* pLocal7;
        sub_0000000143FB6330(&pLocal7, sub_0000000143FB7B60(&pLocal6, sub_0000000143FB7D50(&tLocal4)));
        sub_0000000143FC9150(pLocal5, &pLocal7);
        sub_0000000143F31720(&pLocal7);
        sub_0000000143FB8E20(&pLocal6);
        sub_0000000143FB8F30(&tLocal4);
    }
}

// 0x0000000143FB4C10
void sub_0000000143FB4C10(Object_143FB35E0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (((Object_140471D70 *)pArg1->p00))
    {
        Object_140471D70* pLocal1 = ((Object_140471D70 *)pArg1->p00);
        sub_00000001406FA8A0(pLocal1, nArg2);
        if (!nArg3)
        {
            unsigned char nLocal2 = nArg2 ? false : true;
            Object_143FB4C10_1 tLocal3;
            sub_0000000143FB85E0(&tLocal3, pArg1, nLocal2);
            void* pLocal4 = &pArg1->n60;
            void* pLocal5;
            void* pLocal6;
            sub_0000000143FB6230(&pLocal6, sub_0000000143FB7A40(&pLocal5, sub_0000000143FB7D30(&tLocal3)));
            sub_0000000143FC9150(pLocal4, &pLocal6);
            sub_0000000143F31720(&pLocal6);
            sub_0000000143FB8D60(&pLocal5);
            sub_0000000143FB8EF0(&tLocal3);
        }
    }
}

// 0x0000000143FB4D00
void sub_0000000143FB4D00(Object_143FB35E0* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (!pArg1->p00)
    {
        return;
    }
    if (nArg3)
    {
        void* pLocal1 = pArg1->p00;
        sub_00000001406410F0((Object_140471D70*)pLocal1, nArg2);
    }
    else
    {
        void* pLocal2 = pArg1->p00;
        sub_0000000140641140((Object_140471D70*)pLocal2, nArg2);
    }
    if (!nArg4)
    {
        unsigned char nLocal3 = nArg3 ? false : true;
        Object_143FB86E0 tLocal4;
        sub_0000000143FB86E0((Object_143FB86E0*)(&tLocal4), pArg1, nArg2, nLocal3);
        void* pLocal5 = &pArg1->n60;
        void* pLocal6;
        void* pLocal7;
        sub_0000000143FB62B0(&pLocal6, sub_0000000143FB7AD0(&pLocal7, sub_0000000143FB7D40(&tLocal4)));
        ((void(*)(Object_143FC9150*, void*))sub_0000000143FC9150)((Object_143FC9150*)pLocal5, &pLocal6);
        sub_0000000143F31720(&pLocal6);
        sub_0000000143FB8DC0(&pLocal7);
        sub_0000000143FB8F10(&tLocal4);
    }
    for (Object_143FB3E50_2& tLocal11 : *(List_143FBC530*)&pArg1->m_listData)
    {
        void* pLocal12 = &tLocal11.n08;
        if (!sub_0000000143F25430(pLocal12))
        {
            continue;
        }
        Object_143FB4D00_3 tLocal13 = {};
        ((Interface_143FB4D00*)pLocal12)->vf15(Object_143FB6080(tLocal13.n00));
        ((Interface_143FB4D00*)pLocal12)->vf4(0);
    }
    if (((void *)pArg1->p58))
    {
        sub_0000000143FB3E50((Object_143FB35E0*)pArg1);
    }
    else
    {
        D2WidgetMessageStrc tLocal14;
        UISystem::Broadcast((D2WidgetMessageStrc*)((void*(*)(Object_140355A80*, Object_143FB4D00_4, Object_143FB4D00_4))sub_0000000140355A80)((Object_140355A80*)(&tLocal14), By_B4D00::sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), By_B4D00::sub_000000014035B680_Arg((void*)"RefreshList", (void*)11)));
        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal14));
    }
    sub_0000000143FB5220(pArg1, 0);
}

// 0x0000000143FB5070
void sub_0000000143FB5070(void** pArg1, void* pArg2)
{
    if (sub_0000000140642710(pArg2, 1))
        return;
    if (*pArg1)
    {
        void* pLocal1 = *pArg1;
        sub_0000000140640800(pLocal1, pArg2);
    }
}

// 0x0000000143FB50D0
unsigned short sub_0000000143FB50D0(Object_143FB36B0* pArg1, int nArg2)
{
    unsigned short nLocal1 = 0;
    for (Object_143FB3E50_2& tLocal5 : *(List_143FBC530*)&pArg1->m_listData)
    {
        Object_143FCCAD0* pLocal6 = (Object_143FCCAD0*)(&tLocal5.n08);
        if (nArg2 == 0 && sub_0000000143FBA600(pLocal6))
            nLocal1 += sub_0000000143FCCAD0(pLocal6);
        else if (nArg2 == 1 && !sub_0000000143FBA600(pLocal6))
            nLocal1 += sub_0000000143FCCAD0(pLocal6);
    }
    if (nArg2 == 1 && ((Object_140471D70 *)pArg1->m_rule))
        nLocal1 += sub_00000001406463F0(((Object_140471D70 *)pArg1->m_rule)) ? 1 : 0;
    return nLocal1;
}

// 0x0000000143FB5220
void sub_0000000143FB5220(void* pArg1, int nArg2)
{
    Object_140356B90 tLocal1;
    UISystem::Broadcast(sub_0000000143FB6500(&tLocal1, D2UINameStrc("LootFilterRuleDetailsPanelMessage", 33), D2UINameStrc("UpdateNumCheckedItems", 21), &nArg2));
    sub_0000000140356B90(&tLocal1);
}

// 0x0000000143FB5330
void sub_0000000143FB5330(Object_143FB36B0* pArg1)
{
    if (pArg1->m_rule && sub_00000001406461D0(pArg1->m_rule))
    {
        for (Object_143FB3E50_2& tLocal4 : *(List_143FBC530*)&pArg1->m_listData)
        {
            sub_0000000143FCCB90((Object_143FCCB90*)(&tLocal4.n08));
        }
    }
}

// 0x0000000143FB77D0
void* sub_0000000143FB77D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143F2FC00(&nLocal2, sub_0000000143F32B40(pArg1, &nLocal1));
    Object_143FB77D0* pLocal3 = (Object_143FB77D0*)sub_0000000143FBC3A0(&nLocal2, (void*)1);
    void* pLocal4 = operator new(152, pLocal3);
    void* pLocal5 = sub_0000000143FB7A10(pArg4);
    void* pLocal6 = sub_0000000140472BF0(pArg3);
    sub_0000000143FB6480(pLocal4, pLocal6, pLocal5);
    Object_143FB77D0_1 tLocal7;
    sub_0000000143FBBC00(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_0000000143FBB870(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_0000000143FB61B0(pArg2, sub_0000000143FB8410(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000143F33240(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_143FB77D0_2 tLocal11;
        sub_0000000143FB61B0(pArg2, sub_0000000143FB8410(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}

// 0x0000000143FB7A40
void* sub_0000000143FB7A40(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437D54F0(24);
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000143FB79C0(pArg2);
        pLocal3 = sub_0000000143FB8570((Object_143FB8570*)pLocal1, (Object_143FB8570_1*)pLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    sub_0000000143FB5BB0(pArg1, pLocal3);
    return pArg1;
}

// 0x0000000143FB8570
void* sub_0000000143FB8570(Object_143FB8570* pArg1, Object_143FB8570_1* pArg2)
{
    sub_0000000143FB8520(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8270;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    return pArg1;
}

// 0x0000000143FB8650
void* sub_0000000143FB8650(Object_143FB8570* pArg1, Object_143FB8570_1* pArg2)
{
    sub_0000000143FB8520(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8240;
    pArg1->p08 = pArg2->p08;
    (*(int*)&pArg1->n10) = (*(int*)&pArg2->n10);
    pArg1->n14 = pArg2->n14;
    return pArg1;
}

// 0x0000000143FB86E0
void* sub_0000000143FB86E0(Object_143FB86E0* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    sub_0000000143FB8550(pArg1);
    pArg1->p00 = g_00000001489D8240;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    pArg1->n14 = nArg4;
    return pArg1;
}

// 0x0000000143FB8870
void* sub_0000000143FB8870(Object_143FB8570* pArg1, Object_143FB8570_1* pArg2)
{
    sub_0000000143FB8520(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8228;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    void* pLocal1 = &pArg1->n18;
    sub_0000000143FB8440(pLocal1, &pArg2->n18);
    return pArg1;
}

// 0x0000000143FB8910
void* sub_0000000143FB8910(Object_143FB4580* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143FB8550(pArg1);
    pArg1->p00 = g_00000001489D8228;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    sub_0000000143F31150(&pArg1->n18);
    return pArg1;
}

// 0x0000000143FB8990
void* sub_0000000143FB8990(Object_143FB8990* pArg1, Object_143FB8990_1* pArg2)
{
    pArg1->p00 = g_00000001489D8288;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    Object_140384120* pLocal1 = (Object_140384120*)(&pArg1->n18);
    Handle_141293D00(pLocal1, (Object_140384120_1*)(&pArg2->n18));
    pArg1->n28 = pArg2->n28;
    pArg1->p30 = pArg2->p30;
    pArg1->p38 = pArg2->p38;
    return pArg1;
}

// 0x0000000143FB8AC0
void* sub_0000000143FB8AC0(Object_143FB8990* pArg1, Object_143FB8990_1* pArg2)
{
    sub_0000000143FB8990((Object_143FB8990*)pArg1, (Object_143FB8990_1*)pArg2);
    pArg1->p00 = g_00000001489D8310;
    (*(void **)&pArg1->p40) = pArg2->p40;
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n50 = pArg2->n50;
    return pArg1;
}

// 0x0000000143FB8B60
void* sub_0000000143FB8B60(Object_143FB8B60* pArg1, Object_143FB8B60_1* pArg2)
{
    sub_0000000143FB8A60(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8468;
    void* pLocal1 = &pArg1->n48;
    sub_0000000143FB84A0(pLocal1, &pArg2->n48);
    pArg1->p60 = pArg2->p60;
    return pArg1;
}

// 0x0000000143FB8BF0
void* sub_0000000143FB8BF0(Object_143FB8B60* pArg1, Object_143FB8B60_1* pArg2)
{
    sub_0000000143FB8A60(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8510;
    void* pLocal1 = &pArg1->n48;
    sub_0000000143FB8230(pLocal1, &pArg2->n48);
    return pArg1;
}

// 0x0000000143FB9790
void sub_0000000143FB9790(void* pArg1, Object_143FB9790* pArg2)
{
    pArg2->Slot4(0);
}

// 0x0000000143FB9F20
void sub_0000000143FB9F20(void* pArg1, void* pArg2, void* pArg3)
{
    if (0)
        sub_0000000143FB69E0(pArg2);
    if (0)
        sub_000000014097E250(pArg3);
}

// 0x0000000143FB9F70
void sub_0000000143FB9F70(Object_143FB9F70* pArg1, D2ItemsTxt* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    sub_0000000143FBCFB0(pLocal1, (void*)&static_cast<const sub_0000000143FCA1F0_Arg&>(sub_0000000143FCA1F0_Arg(pArg2, pArg3, pArg1)));
}

// 0x0000000143FBA600
bool sub_0000000143FBA600(void* pArg1)
{
    return (sub_0000000143F20A60(pArg1) ? ((Object_143F25430*)sub_0000000143F20A60(pArg1))->n08 : 0) ? true : false;
}

// 0x0000000143FBA6D0
void sub_0000000143FBA6D0(void* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4)
{
}

// 0x0000000143FBA780
void sub_0000000143FBA780(char* pThis, char nValue)
{
    *(char*)(pThis + 64) = nValue;
}

// 0x0000000143FBA830
void sub_0000000143FBA830(sub_0000000143FBA830_Object* pObject)
{
    pObject->bFlag = !pObject->bFlag;
}

// 0x0000000143FBAB30
void* sub_0000000143FBAB30(void* pArg1, Object_143FBAB30* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143F2FBE0(&nLocal2, sub_0000000143F32B10(pArg1, &nLocal1));
    Object_143FD0550* pLocal3 = (Object_143FD0550*)sub_0000000143FBC340(&nLocal2, (void*)1);
    void* pLocal4 = operator new(144, pLocal3);
    sub_0000000143FB5CB0(pLocal4, &pArg2->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_0000000143FBAB30(pArg1, (Object_143FBAB30*)pArg2->p08, pLocal3);
    pLocal3->p10 = sub_0000000143FBAB30(pArg1, (Object_143FBAB30*)pArg2->p10, pLocal3);
    pLocal3->n18 = pArg2->n18;
    return pLocal3;
}
