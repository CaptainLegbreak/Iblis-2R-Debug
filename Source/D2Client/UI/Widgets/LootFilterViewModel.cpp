// Source/D2Client/UI/Widgets/LootFilterViewModel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 35 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include <new>
#include "bc/assert.h"
#include "Fog/NarrowCast.h"
#include "D2UI/UISystem.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/Types.h"
#include "D2R/TableRows.h"


struct Alloc_140335370;
struct Buffer;
struct Class_1403BD260;
struct D2LootFilterRuleStrc;
struct D2Record1403C3FE0Strc;
struct Element_140473FA0;
struct Object_140356B90;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140476C20;
struct Object_143FAB100;
struct Object_143FAC1D0_10;
struct Object_143FAC1D0_11;
struct Object_143FAC1D0_12;
struct Object_143FAC1D0_13;
struct Object_143FAC1D0_16;
struct Object_143FAC1D0_17;
struct Object_143FAC1D0_18;
struct Object_143FAC1D0_19;
struct Object_143FAC1D0_20;
struct Object_143FAC1D0_21;
struct Object_143FAC1D0_24;
struct Object_143FAC1D0_25;
struct Object_143FAC1D0_29;
struct Object_143FAC1D0_2;
struct Object_143FAC1D0_30;
struct Object_143FAC1D0_33;
struct Object_143FAC1D0_3;
struct Object_143FAC1D0_8;
struct Object_143FAC1D0_9;
struct Object_143FACAC0;
struct Object_143FACAC0_1;
struct Object_143FACB50;
struct Object_143FAD360_3;
struct Object_143FAD360_4;
struct Object_143FAD800;
struct Object_143FAEC00_1;
struct Object_143FAEC00_2;
struct Object_143FAEC00_3;
struct Text_140335510;
struct sub_0000000140384160_Arg;


typedef bool (*Fn_143FAD9B0)(void*, void*);
typedef bool (*Fn_143FAE2F0)(void*, void*);
struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Class_1403BD260
{
    bool operator==(void*);   // 0x00000001403BD260
    void* _unk0x00[1];
};
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x10];
};
struct Element_140473FA0
{
    ~Element_140473FA0();   // 0x0000000140477470
    void* _unk0x00[1];
};
struct Object_143FAB100
{
    void* m_lootFilterConfig;                          // 0x00
};
struct Object_143FAC1D0_9
{
    long long _unk0x00[3];
};
struct Object_143FAEC00_3
{
    void* _unk0x00[3];
};
struct Object_143FAC1D0_8
{
    void* _unk0x00[3];
};
struct Object_143FAC1D0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FAC1D0_11
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_12
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FAC1D0_16
{
    long long _unk0x00[2];
};
struct Object_143FAC1D0_17
{
    long long _unk0x00[2];
};
struct Object_143FAC1D0_18
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
};
struct Object_143FAC1D0_19
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143FAC1D0_2
{
    long long _unk0x00[4];
};
struct Object_143FAC1D0_20
{
    long long _unk0x00[3];
};
struct Object_143FAC1D0_21
{
    long long _unk0x00[4];
};
struct Object_143FAC1D0_24
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_143FAC1D0_25
{
    long long _unk0x00[2];
};
struct Object_143FAC1D0_29
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_143FAC1D0_3
{
    long long _unk0x00[4];
};
struct Object_143FAC1D0_30
{
    long long _unk0x00[2];
};
struct Object_143FAC1D0_33
{
    long long _unk0x00[2];
};
struct Object_143FACAC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FACAC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FACB50
{
    void* _unk0x00[3];
};
struct Object_143FAD360_3
{
    Object_140355C80 t00;                 // 0x00
};
struct Object_143FAD360_4
{
    Object_140355C80 t00;                 // 0x00
};
struct Object_143FAD800
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FAEC00_1
{
    Object_143FAEC00_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143FAEC00_2
{
    Object_143FAEC00_1* p00;                // 0x00
};
struct Text_140335510
{
    Text_140335510(const char* szText, const Alloc_140335370& tAlloc = Alloc_140335370());   // 0x00000001403353E0
    Text_140335510(const Text_140335510&);   // 0x0000000140339790
    ~Text_140335510();   // 0x0000000140335510
    long long a00[5];                   // 0x00
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern char g_00000001489D78EF[];   // 0x00000001489D78EF
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C


unsigned char sub_0000000143FAD9B0(Fn_143FAD9B0 pArg1, void* pArg2, void* pArg3);   // 0x0000000143FAD9B0
// iblis: differs the caller's types
void* sub_0000000143FAE2F0(Object_143FAE2F0* pArg1, long long nArg2, long long nArg3, void* pArg4, Fn_143FAE2F0 pArg5);   // 0x0000000143FAE2F0
// iblis: differs the caller's types

static bool sub_0000000143FACAC0(Object_143FACAC0_1* pArg1, Object_143FACAC0* pArg2);
void* sub_0000000143FACB50(void* pArg1, void* pArg2);


struct Object_143FAB360;
struct Object_143FAB360_1;
struct Object_143FAB360_2;
struct Object_143FAB360_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_143FAB360_1
{
    void* _unk0x00[3];
};
struct Object_143FAB360
{
    void sub_0000000143FAB360(Object_1403363A0* pArg2, unsigned char* pArg3);
    void* m_lootFilterConfig;               // 0x00
    void* p08;                              // 0x08
};

// 0x0000000143FAB100
void sub_0000000143FAB100(Object_143FAB100* pArg1)
{
    pArg1->m_lootFilterConfig = sub_00000001403A8980(sub_0000000140642760());
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    BC_ASSERT_TEXT(pArg1->m_lootFilterConfig, "m_lootFilterConfig");
}

// 0x0000000143FAB1A0
int sub_0000000143FAB1A0(Object_143FAB1A0* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p08)
    {
        nLocal1 = sub_0000000140382210((unsigned long long)(sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08))));
    }
    return nLocal1;
}

// 0x0000000143FAB1F0
void* sub_0000000143FAB1F0(Object_143FAB1A0* pArg1, void* pArg2)
{
    if (pArg1->p08 && pArg2 < sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)))
    {
        void* pLocal1 = pArg1->p08;
        return sub_0000000140479B50((Object_14046E160*)pLocal1, pArg2);
    }
    return 0;
}

// 0x0000000143FAB260
void* sub_0000000143FAB260(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    sub_0000000140339830(&tLocal1);
    void* pLocal2 = sub_0000000143FAB1F0((Object_143FAB1A0*)pArg1, pArg3);
    if (pLocal2)
    {
        Buffer tLocal3;
        String_000000014005D040(&tLocal1, sub_0000000140479B10(pLocal2, &tLocal3));
        ((void(*)(Buffer&))FreeBuffer)(tLocal3);
    }
    sub_0000000140335390(pArg2, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(tLocal1);
    return pArg2;
}

// 0x0000000143FAB320
bool sub_0000000143FAB320(void** pArg1)
{
    return *pArg1 ? sub_0000000140646360(*pArg1) : true;
}

// 0x0000000143FAB360
void Object_143FAB360::sub_0000000143FAB360(Object_1403363A0* pArg2, unsigned char* pArg3)
{
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    if (BC_VERIFY(m_lootFilterConfig))
    {
        sub_00000001403C2B10(pArg2);
        {
            Text_140335510 tProfile((const char*)StrGetStringByKey(blz::string_view("SelectAProfile")));
            sub_00000001403363A0(pArg2, &tProfile);
        }
        void* pLocal3 = sub_0000000140680690(this->m_lootFilterConfig);
        Object_143FAB360_1 tLocal4;
        sub_0000000143FACB50(&tLocal4, sub_00000001406806B0(this->m_lootFilterConfig));
        Object_143FAB360_1* pLocal5 = &tLocal4;
        Object_143FAB360_2* pLocal6 = (Object_143FAB360_2*)sub_0000000143FB23A0(pLocal5);
        for (Object_143FAB360_2* pLocal7 = (Object_143FAB360_2*)sub_0000000143FB26C0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_143FAB360_2* pLocal8 = pLocal6;
            sub_00000001403C38B0((Object_1403363A0*)pArg2, sub_0000000140479AF0((D2Record1403C3FE0Strc*)sub_0000000143FB29F0(&pLocal8->n08)));
            if (sub_000000014034CF20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)sub_0000000143FB29F0(&pLocal8->n08)), pLocal3))
                *pArg3 = (unsigned char)((char*)sub_00000001403B8000(pArg2) - 1);
        }
        sub_0000000143FB0590(&tLocal4);
        void* pLocal9 = this->m_lootFilterConfig;
        this->p08 = sub_0000000140641C90(pLocal9, pLocal3);
    }
}

// 0x0000000143FAB5A0
void sub_0000000143FAB5A0(Object_143FAB1A0* pArg1, void* pArg2)
{
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    BC_ASSERT_TEXT(!sub_00000001403975D0(pArg2) && pArg1->m_lootFilterConfig, "!profileName.empty() && m_lootFilterConfig");
    if (((Class_1403BD260*)pArg2)->operator==(StrGetStringByKey(blz::string_view("SelectAProfile"))))
    {
        sub_00000001406426B0((Object_140641D70*)pArg1->m_lootFilterConfig);
        pArg1->p08 = 0;
    }
    else
    {
        void* pLocal1 = pArg1->m_lootFilterConfig;
        pArg1->p08 = sub_0000000140641E80((Object_140641D70*)pLocal1, pArg2);
    }
    void* player = UnitGetControl(UnitGetControlIndex());
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    BC_ASSERT(player);
    void* pLocal3 = UnitGetPlayerDataPtr((UNIT*)player);
    sub_000000014046D870((const char*)pLocal3, pArg1->p08 ? Text_140335510(*(Text_140335510*)sub_0000000140479AF0((D2Record1403C3FE0Strc*)pArg1->p08)) : Text_140335510(g_00000001489D78EF));
}

// 0x0000000143FAB800
unsigned char sub_0000000143FAB800(void* pArg1, void* pArg2)
{
    Object_14046E160 tLocal1;
    sub_0000000140476C20((Object_140476C20*)(&tLocal1));
    sub_0000000140641980((Object_14046E160*)(&tLocal1), pArg2);
    unsigned char nLocal2 = sub_0000000143FAB880((void**)pArg1, (D2Record1403C3FE0Strc*)(&tLocal1));
    ((Element_140473FA0*)(&tLocal1))->Element_140473FA0::~Element_140473FA0();
    return (unsigned char)nLocal2;
}

// 0x0000000143FAB880
unsigned char sub_0000000143FAB880(void** pArg1, D2Record1403C3FE0Strc* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, sub_0000000140479AF0(pArg2));
    if (sub_0000000140642710(&tLocal1, 1))
    {
        unsigned char nLocal2 = 0;
        ((bool(*)(Buffer&))FreeBuffer)(tLocal1);
        return nLocal2;
    }
    for (Object_140471D70& tLocal6 : *((Object_14046E160*)sub_0000000140479BC0(pArg2)))
    {
        Buffer tLocal7;
        bool bLocal8 = sub_0000000140642710(sub_0000000140479B10(&tLocal6, &tLocal7), 1);
        ((bool(*)(Buffer&))FreeBuffer)(tLocal7);
        if (bLocal8)
        {
            unsigned char nLocal9 = 0;
            ((bool(*)(Buffer&))FreeBuffer)(tLocal1);
            return nLocal9;
        }
    }
    void* pLocal10 = *pArg1;
    if (sub_0000000140641F10(pLocal10, pArg2))
    {
        sub_0000000143FAB5A0((Object_143FAB1A0*)pArg1, &tLocal1);
        sub_000000014046D9B0(pArg2);
        unsigned char nLocal11 = 1;
        ((bool(*)(Buffer&))FreeBuffer)(tLocal1);
        return nLocal11;
    }
    else
    {
        unsigned char nLocal12 = 0;
        ((bool(*)(Buffer&))FreeBuffer)(tLocal1);
        return nLocal12;
    }
    return ((bool(*)(Buffer&))FreeBuffer)(tLocal1);
}

// 0x0000000143FABA30
unsigned char sub_0000000143FABA30(void** pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = sub_0000000140641C90(pLocal1, pArg3);
    if (!pLocal2)
        return 0;
    Object_14046E160 tLocal3;
    sub_0000000140476BB0(&tLocal3, pLocal2);
    sub_0000000140641980(&tLocal3, pArg2);
    bool bLocal4 = ((bool(*)(void*, void*))sub_0000000143FAB880)(pArg1, &tLocal3);
    sub_0000000140477470(&tLocal3);
    return bLocal4;
}

// 0x0000000143FABAF0
bool sub_0000000143FABAF0(Object_143FAB1A0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140642710(pArg3, 1))
        return false;
    void* pLocal1 = pArg1->m_lootFilterConfig;
    if (sub_0000000140641FB0(pLocal1, pArg2, pArg3))
    {
        sub_0000000143FAB5A0((Object_143FAB1A0*)pArg1, pArg3);
        return sub_000000014046DB60(pArg2, ((D2Record1403C3FE0Strc *)pArg1->p08));
    }
    else
        return false;
}

// 0x0000000143FABB80
unsigned char sub_0000000143FABB80(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    if (sub_0000000140642270(pLocal1, pArg2))
        return sub_000000014046DA10(pArg2);
    else
        return 0;
}

// 0x0000000143FABBD0
void sub_0000000143FABBD0(Object_143FAB1A0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000143FACA80(pArg1);
    if (pLocal1)
    {
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
        if (BC_VERIFY_TEXT((unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000140480FC0(pLocal1), "index < rules->size()"))
        {
            void* pLocal2 = sub_0000000143FB1FE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
            sub_00000001406FA880((unsigned char*)pLocal2, nArg3);
        }
    }
}

// 0x0000000143FABC80
bool sub_0000000143FABC80(Object_143FAB1A0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_0000000143FACA80(pArg1);
    if (pLocal2 && (unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000140480FC0(pLocal2) && (unsigned long long)(unsigned int)nArg3 < (unsigned long long)sub_0000000140480FC0(pLocal2))
    {
        void* pLocal3 = sub_0000000143FB1FE0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg3);
        void* pLocal4 = sub_0000000143FB1FE0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
        sub_0000000143FAF950((Object_140471D70*)pLocal4, (Object_140471D70*)pLocal3);
        bLocal1 = true;
    }
    return bLocal1;
}

// 0x0000000143FABD40
void sub_0000000143FABD40(Object_143FAB1A0* pArg1)
{
    if (!pArg1->p08)
        return;
    Buffer tLocal1;
    sub_0000000140339830(&tLocal1);
    if (!sub_0000000140336690())
        sub_000000014033DA40(&tLocal1, StrGetStringByKey(blz::string_view("DefaultRuleName")), sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)));
    else
        sub_000000014033DA40(&tLocal1, (void*)"Rule %d", sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)));
    Object_143FAF950 tLocal2;
    sub_0000000143FB0300((Object_140471D70*)(&tLocal2), sub_00000001403352C0(&tLocal1));
    void* pLocal3 = pArg1->p08;
    sub_0000000140641800(pLocal3, &tLocal2);
    bool bLocal4 = sub_0000000140618670((char*)sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)) - 1);
    sub_0000000143FABFC0((Object_143FAB1A0*)pArg1, bLocal4);
    sub_00000001404774B0(&tLocal2);
    ((void(*)(Buffer&))FreeBuffer)(tLocal1);
}

// 0x0000000143FABEC0
unsigned char sub_0000000143FABEC0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140642710(pArg3, 1))
    {
        return 0;
    }
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000143F1D4A0(pArg1);
    if (pLocal2)
    {
        nLocal1 = (unsigned char)sub_00000001406418F0(pLocal2, pArg2, pArg3);
    }
    return (unsigned char)nLocal1;
}

struct List_140646A70
{
    Object_140471D70* begin();   // 0x0000000140646A70
    Object_140471D70* end();   // 0x0000000143FB26E0
};

// 0x0000000143FABF30
void sub_0000000143FABF30(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000143FACA80((Object_143FAB1A0*)pArg1);
    if (pLocal1)
    {
        for (Object_140471D70& tLocal5 : *(List_140646A70*)pLocal1)
        {
            sub_00000001406FA880((unsigned char*)(&tLocal5), nArg2);
        }
    }
}

// 0x0000000143FABFC0
void sub_0000000143FABFC0(Object_143FAB1A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000143FACA80(pArg1);
    if (pLocal1)
    {
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
        if (BC_VERIFY_TEXT((unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000140480FC0(pLocal1), "ruleIndex < rules->size()"))
        {
            D2WidgetMessageStrc tLocal2;
            UISystem::Broadcast(((void*(*)(D2WidgetMessageStrc*, D2UINameStrc, D2UINameStrc, void*))sub_0000000143FAD360)(&tLocal2, D2UINameStrc("LootFilterOptionsPanelMessage", 29), D2UINameStrc("TogglePanel", 11), (void*)"LootFilterRuleDetailsPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal2));
            void* pLocal3 = sub_0000000143F27080((void*)"LootFilterRuleDetailsPanel");
            if (pLocal3)
            {
                sub_0000000143F2D9F0((LootFilterRuleDetailsPanel*)pLocal3, sub_0000000143FB1FE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2), 0);
                sub_0000000143F2DB90((LootFilterRuleDetailsPanel*)pLocal3, sub_0000000143F1D4A0(pArg1));
            }
        }
        return;
    }
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
    BC_ASSERT(false, "Tried to open edit rule panel when tthere is no active loot filter profile");
}

struct List_140735FB0
{
    Object_140671760* begin();   // 0x0000000140735FB0
    Object_140671760* end();   // 0x000000014068AD90
};

struct List_1434E50E0
{
    Object_140640800* begin();   // 0x00000001434E50E0
    Object_140640800* end();   // 0x00000001434E59C0
};

// The end of these two maps has a type of its own: with one type for both, sub_0000000143FAC1D0 gets another frame.
struct IterEnd_143FB22A0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Iter_143FB22A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_143FAC1D0_29& operator*();   // 0x0000000143FB0780
    Iter_143FB22A0& operator++();   // 0x0000000143FB0830
    bool operator!=(const IterEnd_143FB22A0&);   // 0x0000000143FB06D0
};
struct List_143FB22A0
{
    Iter_143FB22A0 begin();   // 0x0000000143FB22A0
    IterEnd_143FB22A0 end();   // 0x0000000143FB2650
};

struct IterEnd_143FB20A0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Iter_143FB20A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_143FAC1D0_24& operator*();   // 0x0000000143FB07A0
    Iter_143FB20A0& operator++();   // 0x0000000143FB08E0
    bool operator!=(const IterEnd_143FB20A0&);   // 0x0000000143FB0680
};
struct List_143FB20A0
{
    Iter_143FB20A0 begin();   // 0x0000000143FB20A0
    IterEnd_143FB20A0 end();   // 0x0000000143FB2570
};

struct List_143FB23C0
{
    unsigned char* begin();   // 0x0000000143FB23C0
    unsigned char* end();   // 0x0000000143FB2710
};

// 0x0000000143FAC1D0
void sub_0000000143FAC1D0(void* pArg1)
{
    unsigned char nLocal1 = GetGlobalInitParams().gameVersion;
    Object_143FAEC00 tLocal2;
    sub_0000000143FB0160(&tLocal2);
    char aLocal3[80];
    sub_000000014095E630(aLocal3, nLocal1);
    for (unsigned char& nLocal7 : *(List_143FB23C0*)aLocal3)
    {
        Object_143FAC1D0_2 tLocal8;
        sub_0000000143FB0220(&tLocal8);
        Object_143FAC1D0_3 tLocal9;
        sub_0000000143FAEC00((Object_143FAEC00*)(&tLocal2), &tLocal9, &nLocal7, sub_0000000143FAF780(&tLocal8));
        sub_0000000143FB0570(&tLocal8);
    }
    for (Object_140671760& tLocal13 : *(List_140735FB0*)DATATBLS_GetItemsTable(nLocal1))
    {
        if (tLocal13.n13A || !tLocal13.n1BC)
        {
            continue;
        }
        Object_143FAC1D0_7* UICat = 0;
        if (((int)(tLocal13.n1BC)) >= DataTablesGetNumItemUICategories(nLocal1))
        {
            D2ItemTypesTxt* pLocal16 = (D2ItemTypesTxt*)DATATBLS_GetItemTypesTxtRecord(nLocal1, tLocal13.n12E);
            if (pLocal16)
            {
                UICat = (Object_143FAC1D0_7*)sub_000000014095E590(nLocal1, (*(unsigned char*)&pLocal16->UICategory));
                if (!UICat)
                {
                    void* pLocal17 = StrGetStringById(tLocal13.nFC);
                    int nLocal18 = tLocal13.n12E;
                    LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 355, "UICAT: Item Type has no UI Category: %d, item: %s", nLocal18, pLocal17);
                }
            }
        }
        else
        {
            UICat = (Object_143FAC1D0_7*)sub_000000014095E590(nLocal1, tLocal13.n1BC);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
            BC_ASSERT(UICat);
        }
        if (UICat)
        {
            unsigned char nLocal19 = UICat->n09;
            Object_143FAC1D0_8 tLocal20;
            sub_0000000143FB2730(&tLocal2, &tLocal20, &nLocal19);
            Object_143FAC1D0_9 tLocal21;
            if (sub_0000000143FB0680(&tLocal20, sub_0000000143FB2570(&tLocal2, &tLocal21)))
            {
                unsigned char nLocal22 = UICat->n00;
                void* pLocal23 = &((Object_143FAC1D0_10*)sub_0000000143FB0720(&tLocal20))->n08;
                Object_143FAC1D0_11 tLocal24;
                sub_0000000143FB2890(pLocal23, &tLocal24, &nLocal22);
                void* pLocal25 = &((Object_143FAC1D0_10*)sub_0000000143FB0720(&tLocal20))->n08;
                Object_143FAC1D0_12 tLocal26;
                if (sub_0000000143FB06D0(&tLocal24, sub_0000000143FB25E0(pLocal25, &tLocal26)))
                {
                    void* pLocal27 = &((Object_143FAC1D0_13*)sub_0000000143FB0750(&tLocal24))->n08;
                    D2StringViewStrc tLocal28;
                    sub_0000000140384160((Object_140384160*)(&tLocal28), StrGetStringById(tLocal13.nFC));
                    sub_00000001414D6BB0(pLocal27, &tLocal28);
                }
                else
                {
                    unsigned char nLocal30;
                    void* pLocal29 = ViewAllocator(&nLocal30);
                    D2StringViewStrc tLocal31;
                    sub_0000000140384160((Object_140384160*)(&tLocal31), StrGetStringById(tLocal13.nFC));
                    Object_143FAC1D0_17 tLocal32;
                    Object_143FAC1D0_19 tLocal34;
                    Object_143FAC1D0_18 tLocal33;
                    *(Object_143FAC1D0_16*)(&tLocal34) = *(Object_143FAC1D0_16*)sub_00000001414C0AE0(&tLocal32, &tLocal31, (void*)(&tLocal31 + 1));
                    *(Object_143FAC1D0_16*)(&tLocal34.n18) = *(Object_143FAC1D0_16*)(&tLocal34);
                    Object_143FAC1D0_20 tLocal35;
                    ViewVector(&tLocal35, &tLocal34.n18, pLocal29);
                    void* pLocal36 = &((Object_143FAC1D0_10*)sub_0000000143FB0720(&tLocal20))->n08;
                    void* pLocal37 = sub_00000001414B8FD0(&tLocal35);
                    Object_143FAC1D0_21 tLocal38;
                    sub_0000000143FAEF30(pLocal36, &tLocal38, &nLocal22, pLocal37);
                    sub_00000001414C40E0(&tLocal35);
                }
            }
            else
            {
                LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 387, "UICAT: ERROR: INVALID TOP LEVEL CATEGORY FOR %s", StrGetStringById(tLocal13.nFC));
            }
        }
    }
    for (Object_143FAC1D0_24& tLocal42 : *(List_143FB20A0*)&tLocal2)
    {
        Object_143FAC1D0_7* pLocal43 = (Object_143FAC1D0_7*)sub_000000014095E590(nLocal1, tLocal42.n00);
        Object_143FAC1D0_25 tLocal45;
        void* pLocal44 = &tLocal45;
        LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 398, "UICAT: Parent Category = %s", StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal44, &pLocal43->n02)));
        for (Object_143FAC1D0_29& tLocal49 : *(List_143FB22A0*)&tLocal42.n08)
        {
            Object_143FAC1D0_7* pLocal50 = (Object_143FAC1D0_7*)sub_000000014095E590(nLocal1, tLocal49.n00);
            Object_143FAC1D0_30 tLocal52;
            void* pLocal51 = &tLocal52;
            LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 402, "UICAT: \t Category = %s", StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal51, &pLocal50->n02)));
            unsigned char nLocal54;
            char aLocal53[48];
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(aLocal53, (void const*)"Items: ", (unsigned long long)sub_0000000140335370(&nLocal54));
            for (Object_140640800& tLocal58 : *(List_1434E50E0*)&tLocal49.n08)
            {
                Object_143FAC1D0_33 tLocal60;
                void* pLocal59 = &tLocal60;
                sub_0000000140F49E70(aLocal53, Handle_141293D00((Object_140384120*)pLocal59, (Object_140384120_1*)(&tLocal58)));
                sub_000000014033D8E0(aLocal53, (void*)", ");
            }
            LogWrite("ItemTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp", 411, "UICat: \t\t %s", c_str(aLocal53));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)aLocal53);
        }
    }
    sub_000000014098A9E0(aLocal3);
    sub_0000000143FB0550(&tLocal2);
}

// 0x0000000143FACA80
void* sub_0000000143FACA80(Object_143FAB1A0* pArg1)
{
    void* pLocal1 = nullptr;
    if (pArg1->p08)
        pLocal1 = pArg1->p08;
    return pLocal1;
}

// 0x0000000143FACAC0
static bool sub_0000000143FACAC0(Object_143FACAC0_1* pArg1, Object_143FACAC0* pArg2)
{
    void* pLocal1 = c_str(sub_0000000140479AF0((D2Record1403C3FE0Strc*)sub_0000000143FB29F0(&pArg2->n08)));
    void* pLocal2 = c_str(sub_0000000140479AF0((D2Record1403C3FE0Strc*)sub_0000000143FB29F0(&pArg1->n08)));
    return sub_0000000143776CB0(pLocal2, pLocal1) < 0;
}

struct Iter_1406898F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_140662800_2& operator*();   // 0x000000014067B030
    Iter_1406898F0& operator++();   // 0x000000014067B200
    bool operator!=(const Iter_1406898F0&);   // 0x0000000140645A60
};
struct List_1406898F0
{
    Iter_1406898F0 begin();   // 0x00000001406898F0
    Iter_1406898F0 end();   // 0x0000000140646D00
};

// 0x0000000143FACB50
void* sub_0000000143FACB50(void* pArg1, void* pArg2)
{
    Object_143FACB50 tLocal1;
    sub_0000000143FB02D0(&tLocal1);
    for (Object_140662800_2& tLocal5 : *(List_1406898F0*)pArg2)
    {
        void* pLocal6;
        void* pLocal7 = sub_0000000143FAF7A0(&pLocal6, &tLocal5.n28);
        void* pLocal8;
        void* pLocal9 = sub_0000000143FAF7D0(&pLocal8, &tLocal5.n00);
        sub_0000000143FAF260(&tLocal1, pLocal9, pLocal7);
    }
    void* pLocal10 = sub_0000000143FB26C0(&tLocal1);
    void* pLocal11 = sub_0000000143FB23A0(&tLocal1);
    sub_0000000143FAF800(pLocal11, pLocal10, (void*)((bool(*)(void*, void*))sub_0000000143FACAC0));
    sub_0000000143FB0270(pArg1, &tLocal1);
    sub_0000000143FB0590(&tLocal1);
    return pArg1;
}

// 0x0000000143FAD360
void* sub_0000000143FAD360(D2WidgetMessageStrc* pArg1, Object_143FAD360_3* pArg2, Object_143FAD360_4* pArg3, void* pArg4)
{
    sub_0000000140355C80((Object_140355C80*)(&pArg1->t00));
    sub_0000000140355C80((Object_140355C80*)(&pArg1->t88));
    void* pLocal1 = &pArg1->n110;
    sub_000000014034B540((void**)pLocal1, nullptr);
    pArg1->n118 = 1;
    pArg1->t00 = pArg2->t00;
    pArg1->t88 = pArg3->t00;
    sub_0000000140390D80(pArg1, pArg4);
    return pArg1;
}

// 0x0000000143FAD800
void* sub_0000000143FAD800(Object_143FAD800* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000143FB00F0(pLocal1, sub_0000000143FAF3B0(pArg2));
    void* pLocal2 = &pArg1->n08;
    sub_0000000143FB0080(pLocal2, sub_0000000143FAF3A0(pArg3));
    return pArg1;
}

// 0x0000000143FAD9B0
unsigned char sub_0000000143FAD9B0(Fn_143FAD9B0 pArg1, void* pArg2, void* pArg3)
{
    if (pArg1(pArg2, pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        BC_ASSERT_TEXT(!pArg1(pArg3, pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        return 1;
    }
    return 0;
}

// 0x0000000143FADA60
void sub_0000000143FADA60(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        D2LootFilterRuleStrc* pLocal2 = pArg1;
        D2LootFilterRuleStrc* pLocal3 = (D2LootFilterRuleStrc*)((char*)pArg2 - 16);
        D2LootFilterRuleStrc* pLocal4 = pLocal2;
        D2LootFilterRuleStrc* pLocal5 = pLocal3;
        D2LootFilterRuleStrc* pLocal6 = pLocal2;
        D2LootFilterRuleStrc* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000143FAE140(pArg1, pArg2, pArg4);
        sub_0000000143FAF920(pLocal8, pLocal3);
        for (;;)
        {
            if (((bool(*)(void*, void*, void*))sub_0000000143FAD9B0)(pArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (((bool(*)(void*, void*, void*))sub_0000000143FAD9B0)(pArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FAF920(pLocal4, pLocal5);
            if (!((bool(*)(void*, void*, void*))sub_0000000143FAD9B0)(pArg4, pLocal4, pLocal3) && !((bool(*)(void*, void*, void*))sub_0000000143FAD9B0)(pArg4, pLocal3, pLocal4))
            {
                D2LootFilterRuleStrc* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000143FAF920(pLocal9, pLocal4);
            }
            if (!((bool(*)(void*, void*, void*))sub_0000000143FAD9B0)(pArg4, pLocal3, pLocal5) && !((bool(*)(void*, void*, void*))sub_0000000143FAD9B0)(pArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FAF920(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FAF920(pLocal4, pLocal3);
        pLocal5 = (D2LootFilterRuleStrc*)((char*)pLocal4 - 16);
        ++pLocal4;
        for (D2LootFilterRuleStrc* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143FAF920(pLocal10, pLocal5);
        }
        for (D2LootFilterRuleStrc* pLocal11 = (D2LootFilterRuleStrc*)((char*)pLocal3 - 16); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143FAF920(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000143FADA60(pLocal2, pLocal5 + 1, nArg3, pArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000143FAE900(pArg1, pArg2, pArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000143FADF00(pArg1, pArg2, pArg4);
}

// 0x0000000143FADF00
void sub_0000000143FADF00(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3)
{
    D2LootFilterRuleStrc* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        D2LootFilterRuleStrc* pLocal2 = pLocal1;
        Object_143FAE2F0 tLocal3;
        sub_0000000143FB0010(&tLocal3, sub_0000000143FAEA40(pLocal1));
        while (pLocal2 != pArg1 && ((bool(*)(void*, void*, void*))sub_0000000143FAD9B0)(pArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            sub_0000000143FB05B0(pLocal2, sub_0000000143FAEA40((char*)pLocal2 - 16));
            --pLocal2;
        }
        sub_0000000143FB05B0(pLocal2, sub_0000000143FAEA40(&tLocal3));
    }
}

// 0x0000000143FAE140
void* sub_0000000143FAE140(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3)
{
    D2LootFilterRuleStrc* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000143FAE030(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], pArg3);
    void* pLocal4 = sub_0000000143FAE030((void*)((long long)pLocal1 - nLocal2 * 16), pLocal1, &pLocal1[nLocal2], pArg3);
    void* pLocal5 = sub_0000000143FAE030((void*)((long long)pArg2 - (nLocal2 << 1) * 16), (void*)((long long)pArg2 - nLocal2 * 16), pArg2, pArg3);
    return sub_0000000143FAE030(pLocal3, pLocal4, pLocal5, pArg3);
}

// 0x0000000143FAE2F0
void* sub_0000000143FAE2F0(Object_143FAE2F0* pArg1, long long nArg2, long long nArg3, void* pArg4, Fn_143FAE2F0 pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!pArg5(&pArg1[nLocal1], pArg4))
            break;
        sub_0000000143FB05B0(&pArg1[nArg3], sub_0000000143FAEA40(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000143FB05B0(&pArg1[nArg3], sub_0000000143FAEA40(pArg4));
}

// 0x0000000143FAE740
void* sub_0000000143FAE740(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (((bool (*)(void*, void*))pArg5)(&((Object_143FAE2F0*)pArg1)[nLocal2], &((Object_143FAE2F0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000143FB05B0(&((Object_143FAE2F0*)pArg1)[nArg2], sub_0000000143FAEA40(&((Object_143FAE2F0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000143FB05B0(&((Object_143FAE2F0*)pArg1)[nArg2], sub_0000000143FAEA40(&((Object_143FAE2F0*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    return sub_0000000143FAE2F0((Object_143FAE2F0*)pArg1, (long long)pLocal1, nArg2, sub_0000000143FAEA40(pArg4), (Fn_143FAE2F0)((bool(*)(void*,void*))pArg5));
}

// 0x0000000143FAE950
void sub_0000000143FAE950(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143FAE2F0 tLocal3;
        sub_0000000143FB0010(&tLocal3, sub_0000000143FAEA40(&pArg1[nLocal2]));
        ((void*(*)(void*, void*, void*, void*, void*))sub_0000000143FAE740)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143FAEA40(&tLocal3), pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x0000000143FAEA80
void sub_0000000143FAEA80(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143FAE2F0 tLocal1;
        sub_0000000143FB0010(&tLocal1, sub_0000000143FAEA40(pArg2));
        sub_0000000143FB05B0(pArg2, sub_0000000143FAEA40(pArg1));
        ((void*(*)(void*, void*, void*, void*, void*))sub_0000000143FAE740)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000143FAEA40(&tLocal1), pArg3);
    }
}

// 0x0000000143FAEB60
void sub_0000000143FAEB60(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143FADA60((D2LootFilterRuleStrc*)pArg1, (D2LootFilterRuleStrc*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) >> 4, pArg3);
}

// 0x0000000143FAEC00
void* sub_0000000143FAEC00(Object_143FAEC00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_000000014047CBB0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143FAD650(&nLocal3, sub_0000000143FB0F80(pArg1, &nLocal2));
    sub_0000000143FB1CA0(pArg1);
    Object_143FAEC00_1* pLocal4 = (Object_143FAEC00_1*)sub_0000000143FB1EC0(&nLocal3, (void*)1);
    void* pLocal5 = operator new(48, pLocal4);
    void* pLocal6 = sub_0000000143FAF3C0(pArg4);
    void* pLocal7 = sub_0000000140472B20(pArg3);
    sub_0000000143FAD4A0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000143FB1A10(pArg1, sub_0000000140479730(&nLocal1, sub_0000000143FAF3E0(&pLocal4->n08)));
    Object_143FAEC00_2* pLocal9 = (Object_143FAEC00_2*)sub_0000000143FB1890(pArg1, pLocal8, sub_0000000143FAF3E0(&pLocal4->n08));
    Object_143FAEC00_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000143FB0EE0(pLocal4, 0);
        sub_0000000143FB2480(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_143FAEC00_3 tLocal12;
        sub_0000000143FAD720(pArg2, sub_0000000143FAFEB0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000143FB14C0(pArg1))
        pLocal8 = sub_0000000143FB1A10(pArg1, sub_0000000140479730(&nLocal1, sub_0000000143FAF3E0(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_143FAEC00_3 tLocal14;
    sub_0000000143FAD720(pArg2, sub_0000000143FAFEB0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}

// 0x0000000143FAF950
void sub_0000000143FAF950(Object_140471D70* pArg1, Object_140471D70* pArg2)
{
    Object_143FAF950 tLocal1;
    sub_0000000140476C60(&tLocal1, sub_0000000143FAEA70(pArg1));
    sub_00000001406458A0(pArg1, (Object_140471D70*)sub_0000000143FAEA70(pArg2));
    sub_00000001406458A0(pArg2, (Object_140471D70*)sub_0000000143FAEA70(&tLocal1));
    sub_00000001404774B0(&tLocal1);
}

// 0x0000000143FB0300
void* sub_0000000143FB0300(Object_140471D70* pArg1, void* pArg2)
{
    pArg1->n00 = 1;
    void* pLocal1 = &pArg1->tName;
    unsigned char nLocal2;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n30 = 0;
    sub_00000001406F87A0(&pArg1->tSet38);
    sub_00000001406F8840(&pArg1->tSet58);
    sub_000000014055D2E0(&pArg1->tSet78);
    sub_00000001406F87F0(&pArg1->tSet98);
    pArg1->nB8 = 0;
    sub_00000001406F8840(&pArg1->tSetC0);
    sub_000000014055D2E0(&pArg1->tSetE0);
    (*(unsigned char*)&pArg1->field) = 0;
    pArg1->n104 = 1;
    String_000000014005D040(&pArg1->tName, sub_00000001403352C0(pArg2));
    return pArg1;
}
