// Source/D2Client/UI/Widgets/ChronicleCategoryListItem.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 15 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Interface_143EF7690;
struct Interface_143EF8150;
struct Object_140356B90;
struct Object_140384160_inF85E0;
struct Object_14038FF10;
struct Object_140699A10;
struct Object_1406A3DF0;
struct Object_14074C0B0;
struct Object_1408C77A0_3;
struct Object_1415D8460_1;
struct Object_1415E73B0;
struct Object_1415EF2B0;
struct Object_1415FD020;
struct Object_141614940;
struct Object_143EF3760;
struct Object_143EF7690;
struct Object_143EF7690_1;
struct Object_143EF7690_2;
struct Object_143EF7690_3;
struct Object_143EF7690_4;
struct Object_143EF7690_5;
struct Object_143EF80A0;
struct Object_143EF8150;
struct Object_143EF81C0;
struct Object_143EF81C0_1;
struct Object_143EF8290;
struct Object_143EF8290_1;
struct Object_143EF8290_2;
struct Object_143EF8290_3;
struct Object_143EF8410;
struct Object_143EF8410_1;
struct Object_143EF8410_2;
struct Object_143EF8410_3;
struct Object_143EF85E0;
struct Object_143EF85E0_1;
struct Object_143EF85E0_2;
struct Object_143EF8790;
struct Object_143EF8790_1;
struct Object_143EF8D80;
struct Object_143EF9060;
struct Object_143EF91F0;
struct Object_143EF9620;
struct Object_143EF9690;
struct Object_143EF9690_1;
struct Object_143EF96F0;
struct StringView_1406013D0;
struct Value_1403353E0;
struct Value_140339790;
struct sub_00000001403C03E0_Pair;


struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xDF];
    int n168;                               // 0x168
    unsigned short* p170;                   // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    int n180;                               // 0x180
    char _unk0x184[0xCC];
    Object_14038FF10* p250;                 // 0x250
    char _unk0x258[0x48];
    unsigned char n2A0;                     // 0x2A0
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    char _unk0x2B8[0x28C];
    int n544;                               // 0x544
    char _unk0x548[0x40];
    Object_143EF3760* p588;                 // 0x588
    char _unk0x590[0x34];
    int n5C4;                               // 0x5C4
    char _unk0x5C8[0x68];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x1];
    bool b632;                              // 0x632
    char _unk0x633[0x47];
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x1B5];
    Object_14074C0B0* p830;                 // 0x830
    char _unk0x838[0x10];
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
    char _unk0x871[0x2C7];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xCF];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x174];
    int nD8C;                               // 0xD8C
};
struct Interface_143EF7690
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143EF8150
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*);
};
struct Object_140384160_inF85E0
{
    Object_140384160_inF85E0(void*);   // 0x0000000140384160
    Object_140384160_inF85E0(const Object_140384160_inF85E0&);
    int _unk0x00[3];
};
struct Object_143EF7690
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_143EF7690_1
{
    char _unk0x00[0x830];
    void* p830;                         // 0x830
    void* p838;                         // 0x838
    void* p840;                         // 0x840
    void* p848;                         // 0x848
    void* p850;                         // 0x850
    void* p858;                         // 0x858
    void* p860;                         // 0x860
    int n868;                           // 0x868
    char _unk0x86C[0x4];
    unsigned char n870;                 // 0x870
};
struct Object_143EF7690_2
{
    Object_143EF7690_2() = default;
    Object_143EF7690_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_143EF7690_3
{
    long long _unk0x00[36];
};
struct Object_143EF7690_4
{
    void* _unk0x00[2];
};
struct Object_143EF7690_5
{
    long long _unk0x00[36];
};
struct Object_143EF80A0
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
    virtual void Slot17();
    virtual bool Slot18(void*);
    char _unk0x08[0x868];
    unsigned char n870;                     // 0x870
};
struct Object_143EF8150
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_143EF81C0
{
    void* p00;                          // 0x00
};
struct Object_143EF81C0_1
{
    void* _unk0x00[2];
};
struct Object_143EF8290
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143EF8290_1
{
    char _unk0x00[0x90];
};
struct Object_143EF8290_2
{
    char _unk0x00[0x90];
};
struct Object_143EF8290_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143EF8410
{
    char _unk0x00[0x850];
    Object_143EF8410_1* p850;               // 0x850
    Object_143EF8410_3* p858;               // 0x858
    Object_143EF8410_2* p860;               // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
};
struct Object_143EF8410_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF8410_2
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF8410_3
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143EF85E0
{
    char _unk0x00[0x544];
    int n544;                           // 0x544
    char _unk0x548[0x2F8];
    void* p840;                         // 0x840
    char _unk0x848[0x28];
    unsigned char n870;                 // 0x870
};
struct Object_143EF85E0_1
{
    void* p00;                          // 0x00
};
struct Object_143EF85E0_2
{
    long long _unk0x00[5];
};
struct Object_143EF8790
{
    char _unk0x00[0x870];
    unsigned char n870;                     // 0x870
};
struct Object_143EF8790_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143EF8D80
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_143EF9060
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    int n868;                               // 0x868
    char _unk0x86C[0x4];
    unsigned char n870;                     // 0x870
};
struct Object_143EF91F0
{
    char _unk0x00[0x870];
    unsigned char n870;                     // 0x870
};
struct Object_143EF9620
{
    char aData[0x888];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143EF9620(void* pFirst, void* pSecond);   // 0x0000000143EF9060
};
struct Object_143EF9690
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143EF9690_1
{
    char _unk0x00[0x870];
    unsigned char n870;                     // 0x870
};
struct Object_143EF96F0
{
    char _unk0x00[0x868];
    int n868;                               // 0x868
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_140339790
{
    Value_140339790(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Value_140339790();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489B800F[];   // 0x00000001489B800F
extern char g_00000001489B801F[];   // 0x00000001489B801F
extern char g_00000001489B8268[];   // 0x00000001489B8268

namespace By_F7690
{
Object_143EF7690_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


Object_143EF9620* sub_0000000143EF9620(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143EF7690
void sub_0000000143EF7690(Object_143EF7690_1* pArg1, Object_143EF7690* pArg2)
{
    sub_0000000143EF8410((Object_143EF8410*)pArg1);
    if (pArg2->n04 == 2)
    {
        pArg1->p830 = pArg1->p850;
        void* pLocal1 = pArg1->p830;
        pArg1->p838 = sub_000000014074ADB0(pLocal1, (void*)"CategoryButton");
        void* pLocal2 = pArg1->p830;
        pArg1->p848 = sub_000000014069D660(pLocal2, (void*)"CategoryText");
        void* pLocal3 = &pArg1->n870;
        sub_0000000143EF8E60(pLocal3, &pArg1->p838);
    }
    else
    {
        if (pArg2->n04 == 1)
        {
            pArg1->p830 = pArg1->p858;
            void* pLocal4 = pArg1->p830;
            pArg1->p848 = sub_000000014069D660(pLocal4, (void*)"CategoryText");
            void* pLocal5 = pArg1->p830;
            pArg1->p838 = sub_000000014074ADB0(pLocal5, (void*)"CategoryButton");
            void* pLocal6 = &pArg1->n870;
            sub_0000000143EF8E60(pLocal6, &pArg1->p838);
        }
        else
        {
            if (!pArg2->n04)
            {
                pArg1->p830 = pArg1->p860;
                void* pLocal7 = pArg1->p830;
                pArg1->p848 = sub_000000014069D660(pLocal7, (void*)"CategoryText");
                void* pLocal8 = pArg1->p830;
                pArg1->p838 = sub_000000014074ADB0(pLocal8, (void*)"CategoryButton");
                void* pLocal9 = &pArg1->n870;
                sub_0000000143EF8E60(pLocal9, &pArg1->p838);
                void* pLocal10 = pArg1->p830;
                pArg1->p840 = sub_000000014074ADB0(pLocal10, (void*)"CategoryExpandButton");
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleCategoryListItem.cpp"
                D2_ASSERT_TEXT(pArg1->p840, "m_activeExpandToggle");
                void* pLocal11 = pArg1->p840;
                sub_00000001415FBDC0((Object_1415FD020*)pLocal11, pArg2->n0A);
                void* pLocal12 = pArg1->p840;
                Object_143EF7690_3 tLocal14;
                void* pLocal13 = sub_0000000143EF8CB0(&tLocal14, By_F7690::sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), By_F7690::sub_000000014035B680_Arg((void*)"ExpandTabList", (void*)13), &pArg2->n08);
                sub_00000001406A3DF0((Object_1406A3DF0*)pLocal12, pLocal13);
                ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal14));
                void* pLocal15 = &pArg1->n870;
                sub_0000000143EF8E60(pLocal15, &pArg1->p840);
            }
        }
    }
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleCategoryListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p830 && pArg1->p838 && pArg1->p848, "m_activeCategoryWidget && m_activeCategoryToggle && m_activeCategoryNameText");
    if (!pArg1->p830 || !pArg1->p838 || !pArg1->p848)
    {
        return;
    }
    pArg1->n868 = pArg2->n04;
    void* pLocal16 = pArg1->p838;
    sub_00000001415FBDC0((Object_1415FD020*)pLocal16, pArg2->n0B);
    void* pLocal17 = pArg1->p848;
    void* pLocal18 = &pArg2->n10;
    Object_143EF7690_4 tLocal19;
    ((sub_00000001403C03E0_Pair*)pLocal18)->Make(&tLocal19);
    ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal17, &tLocal19);
    void* pLocal20 = pArg1->p838;
    Object_143EF7690_5 tLocal22;
    void* pLocal21 = sub_0000000143EF8CB0(&tLocal22, By_F7690::sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), By_F7690::sub_000000014035B680_Arg((void*)"FilterByCategory", (void*)16), &pArg2->n08);
    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal20, pLocal21);
    ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal22));
    if (sub_0000000140336790())
    {
        unsigned char nLocal23;
        sub_0000000141614940((Object_141614940*)pArg1, (void*)&(sub_00000001415EF2B0((Object_1415EF2B0*)pArg1->p848) ? *(const Value_140339790*)(void*)&(const Value_140339790&)Value_140339790(&pArg2->n10) : *(const Value_140339790*)(void*)&(const Value_1403353E0&)Value_1403353E0(g_00000001489B800F, (unsigned long long)sub_0000000140335370(&nLocal23))));
    }
    else
    {
        void* pLocal24 = pArg1->p838;
        unsigned char nLocal25;
        sub_0000000140699A10((Object_140699A10*)pLocal24, (void*)&(sub_00000001415EF2B0((Object_1415EF2B0*)pArg1->p848) ? *(const Value_140339790*)(void*)&(const Value_140339790&)Value_140339790(&pArg2->n10) : *(const Value_140339790*)(void*)&(const Value_1403353E0&)Value_1403353E0(g_00000001489B801F, (unsigned long long)sub_0000000140335370(&nLocal25))));
    }
    ((Interface_143EF7690*)pArg1->p830)->vf10(1);
    ((Interface_143EF7690*)pArg1->p830)->vf9(1);
}

// 0x0000000143EF80A0
void* sub_0000000143EF80A0(Object_143EF80A0* pArg1, void* pArg2, void* pArg3)
{
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleCategoryListItem.cpp"
    D2_ASSERT_TEXT(pArg1->Slot18(pArg3), "IsElementFocusable(elementIndex)");
    void* pLocal1 = &pArg1->n870;
    void* pLocal2 = *(void**)sub_0000000143EF92D0(pLocal1, (void*)(long long)(int)pArg3);
    sub_000000014069E3F0(pLocal2, pArg2);
    return pArg2;
}

// 0x0000000143EF8150
bool sub_0000000143EF8150(void* pArg1, void* pArg2)
{
    Object_143EF8150 tLocal1;
    ((Interface_143EF8150*)pArg1)->vf17(&tLocal1);
    return *(int*)&pArg2 >= 0 && *(int*)&pArg2 < tLocal1.n00;
}

// 0x0000000143EF81C0
unsigned char sub_0000000143EF81C0(void* pArg1, void* pArg2)
{
    Object_143EF81C0_1 tLocal1;
    pArg2 = ((Object_143EF81C0*)sub_0000000143EF8790((Object_143EF8790*)pArg1, (Object_143EF8790_1*)(&tLocal1), pArg2))->p00;
    return sub_00000001415E73B0((Object_1415E73B0*)pArg1, pArg2);
}

// 0x0000000143EF8250
void sub_0000000143EF8250(void* pObject)
{
    if (sub_0000000140336790())
    {
        sub_0000000143EF85E0((Object_143EF85E0*)pObject);
    }

    sub_0000000141684CD0(pObject);
}

// 0x0000000143EF8290
void sub_0000000143EF8290(D2UIWidgetStrc* pArg1, Object_143EF8290* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EF8290* pLocal2 = pArg2;
    Object_143EF8290_1 tLocal3;
    Object_143EF8290_2 tLocal4;
    Object_143EF8290_3* pLocal5;
    void* pLocal6;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal3, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50() && (pLocal5 = (Object_143EF8290_3*)sub_0000000140699530(pArg2))->n10 == 0 && sub_00000001415E72F0(pArg1))
    {
        void* pLocal7 = &pArg1->n870;
        void* pLocal8 = *(void**)sub_0000000143EF9260(pLocal7, (void*)(long long)pArg1->n544);
        if (pLocal8)
        {
            sub_00000001416A17F0(pLocal8);
            nLocal1 = 1;
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001416846F0(pArg1, pArg2);
}

// 0x0000000143EF8410
void sub_0000000143EF8410(Object_143EF8410* pArg1)
{
    if (pArg1->p850)
    {
        pArg1->p850->Slot9(0);
        pArg1->p850->Slot10(0);
    }
    if (pArg1->p860)
    {
        pArg1->p860->Slot9(0);
        pArg1->p860->Slot10(0);
    }
    if (pArg1->p858)
    {
        pArg1->p858->Slot9(0);
        pArg1->p858->Slot10(0);
    }
    sub_0000000143EF9A90(&pArg1->n870);
}

// 0x0000000143EF85E0
void sub_0000000143EF85E0(Object_143EF85E0* pArg1)
{
    if (!sub_0000000143EF96F0((Object_143EF96F0*)pArg1))
    {
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1) && sub_0000000143EF9C20(&pArg1->n870) > (void*)(long long)pArg1->n544)
            {
                void* pLocal2 = &pArg1->n870;
                if (((Object_143EF85E0_1*)sub_0000000143EF9260(pLocal2, (void*)(long long)pArg1->n544))->p00 == pArg1->p840)
                {
                    void* pLocal3 = sub_000000014074C0B0((Object_14074C0B0*)pArg1->p840) ? ((void*(*)(Object_140384160_inF85E0))StrGetStringByKey)(Object_140384160_inF85E0((void*)"ChronicleCollapseListEntry")) : ((void*(*)(Object_140384160_inF85E0))StrGetStringByKey)(Object_140384160_inF85E0((void*)"ChronicleExpandListEntry"));
                    unsigned short nLocal5;
                    Object_143EF85E0_2 tLocal4;
                    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, pLocal3, (unsigned long long)sub_0000000140335370(&nLocal5));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal4));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
                    return;
                }
            }
            sub_00000001415DE6A0(pLocal1, 0);
        }
    }
}

// 0x0000000143EF8790
void* sub_0000000143EF8790(Object_143EF8790* pArg1, Object_143EF8790_1* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140382210((unsigned long long)((char*)sub_0000000143EF9C20(&pArg1->n870) - 1));
    int nLocal2 = 0;
    pArg2->n00 = *(int*)sub_0000000140352A80(&pArg3, &nLocal2, &nLocal1);
    pArg2->n04 = 0;
    return pArg2;
}

// 0x0000000143EF8D80
void* sub_0000000143EF8D80(Object_143EF8D80* pThis, void* pArg2)
{
    pThis->n118 = 0;
    ((void*(*)(void*, void*, int))sub_0000000141599C20)(pThis, pArg2, 2);
    return pThis;
}

// 0x0000000143EF9060
void* sub_0000000143EF9060(Object_143EF9060* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B8268;
    pArg1->p830 = nullptr;
    pArg1->p838 = nullptr;
    pArg1->p840 = nullptr;
    pArg1->p848 = nullptr;
    pArg1->p850 = nullptr;
    pArg1->p858 = nullptr;
    pArg1->p860 = nullptr;
    pArg1->n868 = 2;
    sub_0000000143EF9030(&pArg1->n870);
    return pArg1;
}

// 0x0000000143EF91F0
float sub_0000000143EF91F0(Object_143EF91F0* pArg1)
{
    sub_0000000143EF91D0(&pArg1->n870);
    return sub_0000000141614670(pArg1);
}

// 0x0000000143EF9620
Object_143EF9620* sub_0000000143EF9620(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143EF9620(pFirst, pSecond);
}

// 0x0000000143EF9690
void* sub_0000000143EF9690(Object_143EF9690_1* pArg1, Object_143EF9690* pArg2)
{
    pArg2->n00 = sub_0000000140382210((unsigned long long)(sub_0000000143EF9C20(&pArg1->n870)));
    pArg2->n04 = 1;
    return pArg2;
}

// 0x0000000143EF96F0
int sub_0000000143EF96F0(Object_143EF96F0* pArg1)
{
    return pArg1->n868;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143EF9560
