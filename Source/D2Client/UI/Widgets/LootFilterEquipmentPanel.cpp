// Source/D2Client/UI/Widgets/LootFilterEquipmentPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2RLoadingStrc;
struct Element_143F28BA0;
struct Element_143F28C00;
struct Object_1406463D0;
struct Object_14074C0B0;
struct Object_1415B01F0;
struct Object_1415FD020;
struct Object_143F26680;
struct Object_143F274A0;
struct Object_143F27850;
struct Object_143F27850_1;
struct Object_143F27850_2;
struct Object_143F27850_3;
struct Object_143F27850_4;
struct Object_143F27850_5;
struct Object_143F27B10;
struct Object_143F27B10_1;
struct Object_143F27E20;
struct Object_143F27EA0;
struct Object_143F27F20;
struct Object_143F27F20_1;
struct Object_143F27F20_2;
struct Object_143F28070;
struct Object_143F280E0;
struct Object_143F280E0_1;
struct Object_143F280E0_2;
struct Object_143F28230;
struct Object_143F28230_1;
struct Object_143F28230_2;
struct Object_143F28230_3;
struct Object_143F28360;
struct Object_143F28360_1;
struct Object_143F28360_2;
struct Object_143F28360_3;
struct Object_143F28490;
struct Object_143F29400;
struct Object_143F295A0;
struct Object_143FB35E0;
struct VerifySite;
struct Widget;
struct sub_00000001406FA4C0_Object;
struct sub_00000001415FBD30_Object;


struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    Object_143FB35E0* p170;                 // 0x170
    Object_143F26680* p178;                 // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x7];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    sub_00000001415FBD30_Object* p1B0;      // 0x1B0
    unsigned char n1B8;                     // 0x1B8
};
struct Element_143F28BA0
{
    Element_143F28BA0(int&&, void*&&);   // 0x0000000143F28BA0
    void* _unk0x00;
    char _unk0x08[8];
};
struct Element_143F28C00
{
    Element_143F28C00(int&&, void*&&);   // 0x0000000143F28C00
    void* _unk0x00;
    char _unk0x08[8];
};
struct Object_1415B01F0
{
    void sub_0000000143F26560();   // 0x0000000143F26560
    void* _unk0x00[1];
};
struct Object_143F274A0
{
    char _unk0x00[0x188];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x27];
    void* p1B0;                         // 0x1B0
    unsigned char n1B8;                 // 0x1B8
};
struct Object_143F27850
{
    void* _unk0x00[1];
    sub_00000001415FBD30_Object* p08;       // 0x08
};
struct Object_143F27850_1
{
    void* _unk0x00[3];
};
struct Object_143F27850_2
{
    void* _unk0x00[3];
};
struct Object_143F27850_3
{
    void* _unk0x00[1];
    sub_00000001415FBD30_Object* p08;       // 0x08
};
struct Object_143F27850_4
{
    void* _unk0x00[3];
};
struct Object_143F27850_5
{
    void* _unk0x00[4];
};
struct Object_143F27B10
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F27B10_1
{
    char _unk0x00[0x90];
};
struct Object_143F27E20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2(void*);
};
struct Object_143F27EA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2(void*);
};
struct Object_143F27F20
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x10];
    unsigned char n188;                     // 0x188
};
struct Object_143F27F20_1
{
    void* _unk0x00[2];
};
struct Object_143F27F20_2
{
    char _unk0x00[0x8];
    Object_14074C0B0* p08;                  // 0x08
};
struct Object_143F28070
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x38];
    void* p1B0;                             // 0x1B0
};
struct Object_143F280E0
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x40];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_143F280E0_1
{
    void* _unk0x00[2];
};
struct Object_143F280E0_2
{
    char _unk0x00[0x8];
    Object_14074C0B0* p08;                  // 0x08
};
struct Object_143F28230
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x40];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_143F28230_1
{
    char _unk0x00[0x8];
    sub_00000001415FBD30_Object* p08;       // 0x08
};
struct Object_143F28230_2
{
    void* _unk0x00[3];
};
struct Object_143F28230_3
{
    void* _unk0x00[3];
};
struct Object_143F28360
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x10];
    unsigned char n188;                     // 0x188
};
struct Object_143F28360_1
{
    char _unk0x00[0x8];
    sub_00000001415FBD30_Object* p08;       // 0x08
};
struct Object_143F28360_2
{
    void* _unk0x00[3];
};
struct Object_143F28360_3
{
    void* _unk0x00[3];
};
struct Object_143F28490
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    char _unk0x178[0x38];
    void* p1B0;                         // 0x1B0
};
struct Object_143F29400
{
    void* p00;                              // 0x00
    char _unk0x08[0x180];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    void* p1B0;                             // 0x1B0
    unsigned char n1B8;                     // 0x1B8
};
struct Object_143F295A0
{
    char _unk0x00[0x188];
    unsigned char n188;                  // 0x188
    char _unk0x31[0x2F];
    unsigned char n1B8;                 // 0x1B8
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern char g_00000001489C09F8[];   // 0x00000001489C09F8


void sub_0000000143F2BAC0(void*, std::initializer_list<Element_143F28BA0>);   // 0x0000000143F2BAC0
void sub_0000000143F2BB20(void*, std::initializer_list<Element_143F28C00>);   // 0x0000000143F2BB20



// 0x0000000143F274A0
void sub_0000000143F274A0(Object_143F274A0* pArg1)
{
    ((Object_1415B01F0*)pArg1)->sub_0000000143F26560();
    void* pLocal1 = &pArg1->n188;
    sub_0000000143F2BAC0(pLocal1, std::initializer_list<Element_143F28BA0>{ Element_143F28BA0{ 2, sub_000000014074ADB0(pArg1, (void*)"NormalRarityChbx") }, Element_143F28BA0{ 1, sub_000000014074ADB0(pArg1, (void*)"InferiorRarityChbx") }, Element_143F28BA0{ 3, sub_000000014074ADB0(pArg1, (void*)"SuperiorRarityChbx") }, Element_143F28BA0{ 4, sub_000000014074ADB0(pArg1, (void*)"MagicRarityChbx") }, Element_143F28BA0{ 6, sub_000000014074ADB0(pArg1, (void*)"RareRarityChbx") }, Element_143F28BA0{ 7, sub_000000014074ADB0(pArg1, (void*)"UniqueRarityChbx") }, Element_143F28BA0{ 5, sub_000000014074ADB0(pArg1, (void*)"SetRarityChbx") } });
    pArg1->p1B0 = sub_000000014074ADB0(pArg1, (void*)"EthSockRarityChbx");
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p1B0, "m_ethSocketedChbx");
    void* pLocal2 = &pArg1->n1B8;
    sub_0000000143F2BB20(pLocal2, std::initializer_list<Element_143F28C00>{ Element_143F28C00{ 0, sub_000000014074ADB0(pArg1, (void*)"NormalQualityChbx") }, Element_143F28C00{ 1, sub_000000014074ADB0(pArg1, (void*)"ExceptionalQualityChbx") }, Element_143F28C00{ 2, sub_000000014074ADB0(pArg1, (void*)"EliteQualityChbx") } });
}

// 0x0000000143F27850
void sub_0000000143F27850(D2RLoadingStrc* pArg1)
{
    sub_0000000143F26680(pArg1);
    if (!(*(void**)&pArg1->p170))
        return;
    Object_1406463D0* pLocal1 = (Object_1406463D0*)sub_0000000143F252F0((*(void**)&pArg1->p170));
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001406FA4E0(pLocal1);
        void* pLocal3 = &pArg1->n188;
        void* pLocal4;
        sub_0000000143F2B6E0(pLocal3, &pLocal4);
        void* pLocal5;
        sub_0000000143F2B840(pLocal3, &pLocal5);
        for (; sub_0000000143F296C0(&pLocal4, &pLocal5); sub_0000000143F29800(&pLocal4))
        {
            Object_143F27850 tLocal6;
            tLocal6 = *(Object_143F27850*)sub_0000000143F297C0(&pLocal4);
            sub_00000001415FBD30_Object* pLocal7 = tLocal6.p08;
            if (pLocal7)
            {
                Object_143F27850_1 tLocal8;
                void* pLocal9 = sub_0000000140649260(pLocal2, &tLocal8, &tLocal6);
                Object_143F27850_2 tLocal10;
                void* pLocal11 = sub_0000000140646D70(pLocal2, &tLocal10);
                bool bLocal12 = sub_0000000140477800(pLocal9, pLocal11);
                sub_00000001415FBDC0((Object_1415FD020*)pLocal7, bLocal12);
            }
        }
        if (pArg1->p1B0)
        {
            sub_00000001415FBD30_Object* pLocal13 = pArg1->p1B0;
            bool bLocal14 = sub_00000001406463D0(pLocal1);
            sub_00000001415FBDC0((Object_1415FD020*)pLocal13, bLocal14);
        }
        char* pLocal15 = sub_00000001406FA4C0((sub_00000001406FA4C0_Object*)pLocal1);
        void* pLocal16 = &pArg1->n1B8;
        void* pLocal17;
        sub_0000000143F2B720(pLocal16, &pLocal17);
        void* pLocal18;
        sub_0000000143F2B880(pLocal16, &pLocal18);
        for (; sub_0000000143F29710(&pLocal17, &pLocal18); sub_0000000143F29840(&pLocal17))
        {
            Object_143F27850_3 tLocal19;
            tLocal19 = *(Object_143F27850_3*)sub_0000000143F297E0(&pLocal17);
            sub_00000001415FBD30_Object* pLocal20 = tLocal19.p08;
            if (pLocal20)
            {
                Object_143F27850_4 tLocal21;
                void* pLocal22 = sub_0000000140649520(pLocal15, &tLocal21, &tLocal19);
                Object_143F27850_5 tLocal23;
                void* pLocal24 = sub_0000000140646DE0(pLocal15, &tLocal23);
                bool bLocal25 = sub_0000000140477850(pLocal22, pLocal24);
                sub_00000001415FBDC0((Object_1415FD020*)pLocal20, bLocal25);
            }
        }
    }
}

// 0x0000000143F27B10
void sub_0000000143F27B10(Object_143F280E0* pArg1, Object_143F27B10* pArg2)
{
    Object_143F27B10* pLocal1 = pArg2;
    Object_143F27B10_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterItemPanelMessage", (void*)26)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x9508F78554904701ULL:
            sub_0000000143F27F20((Object_143F27F20*)pArg1, sub_0000000143F27E20(pArg1, sub_0000000140F86460(pArg2)));
            break;
        case 0xC6C03955DEA94179ULL:
            sub_0000000143F28070((Object_143F28070*)pArg1);
            break;
        case 0x52EA2A822A2B1367ULL:
            sub_0000000143F280E0(pArg1, sub_0000000143F27EA0(pArg1, sub_0000000140F86460(pArg2)));
            break;
        case 0x9E5A3F84904BC2E8ULL:
            sub_0000000143F28230((Object_143F28230*)pArg1, *(int*)sub_0000000143F28C90(pArg2));
            break;
        case 0xC46BA7F6DE199566ULL:
            sub_0000000143F28360((Object_143F28360*)pArg1, *(int*)sub_0000000143F28C60(pArg2));
            break;
        case 0x79A0D6A843AEE2BEULL:
            sub_0000000143F28490((Object_143F28490*)pArg1);
            break;
        default:
            sub_0000000143F267B0((Widget*)pArg1, pArg2);
        }
        return;
    }
    sub_0000000143F267B0((Widget*)pArg1, pArg2);
}

// 0x0000000143F27E20
int sub_0000000143F27E20(void* pArg1, void* pArg2)
{
    Object_143F27E20* enumDesc = (Object_143F27E20*)sub_0000000143F285B0();
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    if (BC_VERIFIED(enumDesc, "enumDesc"))
        return enumDesc->Slot2(pArg2);
    return 0;
}

// 0x0000000143F27EA0
int sub_0000000143F27EA0(void* pArg1, void* pArg2)
{
    Object_143F27EA0* enumDesc = (Object_143F27EA0*)sub_0000000143F28500();
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    if (BC_VERIFIED(enumDesc, "enumDesc"))
        return enumDesc->Slot2(pArg2);
    return 3;
}

// 0x0000000143F27F20
void sub_0000000143F27F20(Object_143F27F20* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n188;
    void* pLocal2;
    sub_0000000143F2B8C0(pLocal1, &pLocal2, &nArg2);
    void* pLocal3 = &pArg1->n188;
    void* pLocal4;
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    D2_ASSERT_TEXT(sub_0000000143F296C0(&pLocal2, sub_0000000143F2B840(pLocal3, &pLocal4)), "itr != m_rarityCheckboxMap.end()");
    void* pLocal5 = &pArg1->n188;
    Object_143F27F20_1 tLocal6;
    if (sub_0000000143F29620(&pLocal2, sub_0000000143F2B840(pLocal5, &tLocal6)))
        return;
    Object_14074C0B0* pLocal7 = ((Object_143F27F20_2*)sub_0000000143F29760(&pLocal2))->p08;
    if (pArg1->p170 && pLocal7)
    {
        void* pLocal8 = pArg1->p170;
        bool bLocal9 = sub_000000014074C0B0(pLocal7);
        int nLocal10 = nArg2;
        sub_0000000143FB4AD0((Object_143FB4AD0*)pLocal8, nLocal10, bLocal9, 0);
    }
}

// 0x0000000143F28070
void sub_0000000143F28070(Object_143F28070* pArg1)
{
    if (pArg1->p170 && pArg1->p1B0)
    {
        void* pLocal1 = pArg1->p170;
        bool bLocal2 = sub_000000014074C0B0((Object_14074C0B0*)(pArg1->p1B0));
        sub_0000000143FB4C10((Object_143FB4C10*)pLocal1, bLocal2, 0);
    }
}

// 0x0000000143F280E0
void sub_0000000143F280E0(Object_143F280E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1B8;
    void* pLocal2;
    sub_0000000143F2B990(pLocal1, &pLocal2, &nArg2);
    void* pLocal3 = &pArg1->n1B8;
    void* pLocal4;
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    D2_ASSERT_TEXT(sub_0000000143F29710(&pLocal2, sub_0000000143F2B880(pLocal3, &pLocal4)), "itr != m_qualityCheckboxMap.end()");
    void* pLocal5 = &pArg1->n1B8;
    Object_143F280E0_1 tLocal6;
    if (sub_0000000143F29670(&pLocal2, sub_0000000143F2B880(pLocal5, &tLocal6)))
        return;
    Object_14074C0B0* pLocal7 = ((Object_143F280E0_2*)sub_0000000143F29790(&pLocal2))->p08;
    if (pArg1->p170 && pLocal7)
    {
        void* pLocal8 = pArg1->p170;
        bool bLocal9 = sub_000000014074C0B0(pLocal7);
        int nLocal10 = nArg2;
        sub_0000000143FB4D00((Object_143FB4D00*)pLocal8, nLocal10, bLocal9, 0);
    }
}

// 0x0000000143F28230
void sub_0000000143F28230(Object_143F28230* pArg1, int nArg2)
{
    sub_00000001406FA4C0_Object* pLocal1 = (sub_00000001406FA4C0_Object*)sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        void* pLocal2 = &pArg1->n1B8;
        void* pLocal3;
        sub_0000000143F2B990(pLocal2, &pLocal3, &nArg2);
        void* pLocal4 = &pArg1->n1B8;
        void* pLocal5;
        if (sub_0000000143F29670(&pLocal3, sub_0000000143F2B880(pLocal4, &pLocal5)))
            return;
        sub_00000001415FBD30_Object* pLocal6 = ((Object_143F28230_1*)sub_0000000143F29790(&pLocal3))->p08;
        if (pLocal6)
        {
            char* pLocal7 = sub_00000001406FA4C0(pLocal1);
            Object_143F28230_2 tLocal8;
            void* pLocal9 = sub_0000000140649520(pLocal7, &tLocal8, &nArg2);
            Object_143F28230_3 tLocal10;
            void* pLocal11 = sub_0000000140646DE0(pLocal7, &tLocal10);
            bool bLocal12 = sub_0000000140477850(pLocal9, pLocal11);
            sub_00000001415FBDC0((Object_1415FD020*)pLocal6, bLocal12);
        }
    }
}

// 0x0000000143F28360
void sub_0000000143F28360(Object_143F28360* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        void* pLocal2 = &pArg1->n188;
        void* pLocal3;
        sub_0000000143F2B8C0(pLocal2, &pLocal3, &nArg2);
        void* pLocal4 = &pArg1->n188;
        void* pLocal5;
        if (sub_0000000143F29620(&pLocal3, sub_0000000143F2B840(pLocal4, &pLocal5)))
            return;
        sub_00000001415FBD30_Object* pLocal6 = ((Object_143F28360_1*)sub_0000000143F29760(&pLocal3))->p08;
        if (pLocal6)
        {
            void* pLocal7 = sub_00000001406FA4E0(pLocal1);
            Object_143F28360_2 tLocal8;
            void* pLocal9 = sub_0000000140649260(pLocal7, &tLocal8, &nArg2);
            Object_143F28360_3 tLocal10;
            void* pLocal11 = sub_0000000140646D70(pLocal7, &tLocal10);
            bool bLocal12 = sub_0000000140477800(pLocal9, pLocal11);
            sub_00000001415FBDC0((Object_1415FD020*)pLocal6, bLocal12);
        }
    }
}

// 0x0000000143F28490
void sub_0000000143F28490(Object_143F28490* pArg1)
{
    void* pLocal1 = sub_0000000143F252F0(pArg1->p170);
    if (pLocal1 && pArg1->p1B0)
    {
        void* pLocal2 = pArg1->p1B0;
        unsigned char nLocal3 = (unsigned char)sub_00000001406463D0((Object_1406463D0*)pLocal1);
        sub_00000001415FBDC0((Object_1415FD020*)pLocal2, nLocal3);
    }
}

// 0x0000000143F29400
void* sub_0000000143F29400(Object_143F29400* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F270B0((Object_143F270B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C09F8;
    sub_0000000143F29220(&pArg1->n188);
    pArg1->p1B0 = nullptr;
    sub_0000000143F29260(&pArg1->n1B8);
    return pArg1;
}

// 0x0000000143F295A0
void sub_0000000143F295A0(Object_143F295A0* pArg1)
{
    sub_0000000143F29520(&pArg1->n1B8);
    sub_0000000143F29500(&pArg1->n188);
    sub_0000000143F271C0(pArg1);
}

