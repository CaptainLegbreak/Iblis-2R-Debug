// Source/D2Client/UI/Widgets/ImbueSocketWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2R/StringView.h"
#include "D2UI/Widgets.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Group_140892FB0_1;
struct Handler_1406013D0;
struct Interface_140892BD0;
struct Interface_140892D80;
struct InventoryItemManager;
struct Object_140892B50;
struct Object_140892BD0;
struct Object_140892BD0_1;
struct Object_140892BD0_2;
struct Object_140892F70;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;


struct Group_140892FB0_1
{
    Group_140892FB0_1() = default;
    Group_140892FB0_1(int);
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
};
struct Interface_140892BD0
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};
struct Interface_140892D80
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};
class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
struct Object_140892B50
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
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void* Slot25(void*);
};
struct Object_140892BD0
{
    void* _unk0x00[2];
};
struct Object_140892BD0_1
{
    void* _unk0x00[5];
};
struct Object_140892BD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140892F70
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
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32(void*);
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern unsigned char g_0000000145CA1D57;   // 0x0000000145CA1D57



bool sub_00000001408939F0(void* pArg1);


// 0x0000000140892B50
bool sub_0000000140892B50(ImbueSocketWidget* pThis, void* pArg2)
{
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueSocketWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(((Object_140892B50*)pThis)->Slot25(pArg2), "GetItem(elementIndex)", "Can only pick up an imbue item if it has already been inserted into the socket.");
    return sub_00000001406984E0(InventoryItemManager::GetItemInCursor());
}

// 0x0000000140892BD0
void sub_0000000140892BD0(ImbueSocketWidget* pThis, void* pArg2, unsigned char nArg3)
{
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueSocketWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(((Interface_140892BD0*)pThis)->vf25(pArg2), "GetItem(elementIndex)", "Can only pick up an imbue item if it has already been inserted into the socket.");
    void* pLocal1 = GetItemInCursor();
    if (pLocal1 && sub_00000001406984E0(pLocal1))
    {
        unsigned char nLocal2 = 0;
        unsigned char nLocal3 = 0;
        if (nArg3 == 255)
        {
            nLocal3 = sub_000000014054CB00(pLocal1, 0) ? true : false;
        }
        else
        {
            Object_140892BD0 tLocal5;
            void* pLocal4 = &tLocal5;
            void* pLocal6 = sub_000000014055D020(pLocal4, g_0000000145CA1D57);
            unsigned char nLocal7 = ItemGetInvPage((UNIT*)pLocal1);
            void* pLocal8 = UnitGetControl(UnitGetControlIndex());
            if (sub_0000000140551310(pLocal1, pLocal8, nArg3, nLocal7, 0, pLocal6))
            {
                nLocal3 = 1;
            }
        }
        if (nLocal3)
        {
            Object_140892BD0_1 tLocal10;
            void* pLocal9 = &tLocal10;
            Object_140892BD0_2 tLocal11 = {};
            sub_000000014054C740(sub_0000000140893380(pLocal9, tLocal11.n00));
            return;
        }
        sub_00000001406984E0(pLocal1);
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419BF0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140892D80
bool sub_0000000140892D80(ImbueSocketWidget* pThis, void* pArg2)
{
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueSocketWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!((Interface_140892D80*)pThis)->vf25(pArg2), "!GetItem(elementIndex)", "Cannot drop an item into the imbue socket if it already has one.");
    return sub_00000001406984E0(GetItemInCursor());
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140892E00
void sub_0000000140892E00(ImbueSocketWidget* pThis)
{
    sub_000000014088DF50(pThis);
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        if (sub_0000000140698380())
        {
            StringView_1406013D0 tLocal2;
            unsigned char nLocal3;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)StrGetStringByKey(StringView("Upgrade")), (unsigned long long)sub_0000000140335370(&nLocal3));
            sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)(&tLocal2));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 2);
    }
}

// 0x0000000140892EF0
void sub_0000000140892EF0(ImbueSocketWidget* pThis)
{
    sub_000000014088E1A0(pThis);
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 2);
    }
}

// 0x0000000140892F30
bool sub_0000000140892F30(ImbueSocketWidget* pThis, void* pArg2)
{
    if (!sub_000000014054C700())
        return sub_00000001406984E0(GetItemInCursor());
}

// 0x0000000140892F70
void sub_0000000140892F70(ImbueSocketWidget* pThis, void* pArg2)
{
    ((Object_140892F70*)pThis)->Slot32(pArg2);
}

// 0x0000000140892FB0
void sub_0000000140892FB0(ImbueSocketWidget* pThis, int nArg2)
{
    Group_140892FB0_1 tGroup1;

    sub_000000014069E3F0(pThis, &tGroup1.nLocal1);
    sub_000000014053B970(tGroup1.nLocal1, tGroup1.nLocal2, tGroup1.nLocal3, tGroup1.nLocal4, (unsigned char)sub_00000001404CE3B0(nArg2), 0);
}

// 0x00000001408939F0
bool sub_00000001408939F0(void* pArg1)
{
    return !GetItemInCursor();
}

