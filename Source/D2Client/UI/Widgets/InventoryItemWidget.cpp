// Source/D2Client/UI/Widgets/InventoryItemWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 23 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "D2R/Records.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140891FF0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2InventoryStrc;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Interface_14088DC80;
struct Interface_14088E200;
struct Interface_1408901C0;
struct Interface_140890770;
struct Interface_140890A90;
struct InventoryItemManager;
struct LootFilterString;
struct Object_14033E540;
struct Object_140357790_1;
struct Object_140384160_in8EAF0;
struct Object_140385240;
struct Object_14038FF10;
struct Object_1403916E0_1;
struct Object_14040DD50;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E570_in8E5E0;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140551BD0_1;
struct Object_14055F7C0;
struct Object_140735120;
struct Object_14088DB70;
struct Object_14088DBF0;
struct Object_14088DC80;
struct Object_14088DC80_1;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_14088DF50;
struct Object_14088E200;
struct Object_14088E5E0;
struct Object_14088E5E0_1;
struct Object_14088E5E0_2;
struct Object_14088E5E0_3;
struct Object_14088E5E0_4;
struct Object_14088E5E0_5;
struct Object_14088E5E0_6;
struct Object_14088E5E0_7;
struct Object_14088EA30;
struct Object_14088EAF0;
struct Object_14088EAF0_10;
struct Object_14088EAF0_11;
struct Object_14088EAF0_12;
struct Object_14088EAF0_13;
struct Object_14088EAF0_14;
struct Object_14088EAF0_15;
struct Object_14088EAF0_1;
struct Object_14088EAF0_2;
struct Object_14088EAF0_3;
struct Object_14088EAF0_4;
struct Object_14088EAF0_5;
struct Object_14088EAF0_6;
struct Object_14088EAF0_7;
struct Object_14088EAF0_8;
struct Object_14088EAF0_9;
struct Object_14088F0B0;
struct Object_14088F0B0_1;
struct Object_14088F0B0_2;
struct Object_14088F7E0;
struct Object_14088FA20;
struct Object_14088FA20_10;
struct Object_14088FA20_11;
struct Object_14088FA20_12;
struct Object_14088FA20_13;
struct Object_14088FA20_14;
struct Object_14088FA20_15;
struct Object_14088FA20_16;
struct Object_14088FA20_1;
struct Object_14088FA20_2;
struct Object_14088FA20_3;
struct Object_14088FA20_4;
struct Object_14088FA20_5;
struct Object_14088FA20_6;
struct Object_14088FA20_7;
struct Object_14088FA20_8;
struct Object_14088FA20_9;
struct Object_140890770;
struct Object_140890770_1;
struct Object_140890770_2;
struct Object_140890BA0;
struct Object_140890C80;
struct Object_140890C80_1;
struct Object_140890D60;
struct Object_140890D60_1;
struct Object_1408926E0;
struct Object_1408F2D70;
struct Object_140C6BB50;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_1415F27A0_2;
struct Object_1415F28C0_1;
struct PropertyStore;
struct Size_14088E200;
struct StringView_1406013D0;
struct TypeField;
struct Value_14088E200;
struct sub_0000000140384160_Arg;
struct sub_00000001408BAB60_Object;


struct Interface_14088DC80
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
    virtual void* vf19(void*, void*);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};
struct Interface_14088E200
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
    virtual Value_14088E200* vf24(Object_14088E200* pArg2, void* pArg3);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(void* pArg2, Size_14088E200 size, Value_14088E200 value);
};
struct Interface_1408901C0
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
    virtual void vf24(void*, void*);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, unsigned char);
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual bool vf36();
};
struct Interface_140890770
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual bool vf36();
};
struct Interface_140890A90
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
    virtual void vf24(void*, void*);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, unsigned char);
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual bool vf36();
};
class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_140384160_in8EAF0
{
    Object_140384160_in8EAF0(void*);   // 0x0000000140384160
    Object_140384160_in8EAF0(const Object_140384160_in8EAF0&);
    void* _unk0x00[2];
};
struct Object_14040DD50
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x9C];
};
struct Object_14041E570
{
    void* _unk0x00[2];
};
struct Object_14041E570_in8E5E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14041E630_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14088DB70
{
    char _unk0x00[0x5C4];
    int n5C4;                               // 0x5C4
    int n5C8;                               // 0x5C8
};
struct Object_14088DBF0
{
    char _unk0x00[0x5C4];
    int n5C4;                               // 0x5C4
    int n5C8;                               // 0x5C8
};
struct Object_14088DC80
{
    void* p00;                          // 0x00
};
struct Object_14088DC80_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_14088DC80_2
{
    char _unk0x00[0x544];
    void* p544;                         // 0x544
};
#pragma pack(pop)
struct Object_14088DC80_3
{
    void* p00;                          // 0x00
};
struct Object_14088DF50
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
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34(void*);
};
struct Object_14088E200
{
    void* p00;                              // 0x00
};
struct Object_14088E5E0
{
    char _unk0x00[0x180];
};
struct Object_14088E5E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14088E5E0_2
{
    char _unk0x00[0x18];
};
struct Object_14088E5E0_3
{
    char _unk0x00[0x5A8];
    unsigned char n5A8;                     // 0x5A8
};
struct Object_14088E5E0_4
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14088E5E0_5
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14088E5E0_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14088E5E0_7
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14088EA30
{
    void* _unk0x00[2];
};
struct Object_14088EAF0
{
    long long _unk0x00[130];
};
struct Object_14088EAF0_1
{
    long long _unk0x00[128];
};
struct Object_14088EAF0_10
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_11
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_12
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_13
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_14
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14088EAF0_15
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_14088EAF0_2
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_3
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14088EAF0_5
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14088EAF0_7
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_8
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_9
{
    long long _unk0x00[5];
};
struct Object_14088F0B0
{
    long long _unk0x00[5];
};
struct Object_14088F0B0_1
{
    long long _unk0x00[128];
};
struct Object_14088F0B0_2
{
    char _unk0x00[0x5C0];
    int n5C0;                           // 0x5C0
};
struct Object_14088F7E0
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
    virtual void Slot24(void*, void*);
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27(void*, int);
    char _unk0x08[0x5B8];
    int n5C0;                               // 0x5C0
};
struct Object_14088FA20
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
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual bool Slot36();
};
struct Object_14088FA20_1
{
    void* _unk0x00[2];
};
struct Object_14088FA20_10
{
    void* _unk0x00[2];
};
struct Object_14088FA20_11
{
    void* _unk0x00[2];
};
struct Object_14088FA20_12
{
    void* _unk0x00[2];
};
struct Object_14088FA20_13
{
    void* _unk0x00[2];
};
struct Object_14088FA20_14
{
    void* _unk0x00[2];
};
struct Object_14088FA20_15
{
    void* _unk0x00[2];
};
struct Object_14088FA20_16
{
    void* _unk0x00[2];
};
struct Object_14088FA20_2
{
    void* _unk0x00[2];
};
struct Object_14088FA20_3
{
    void* _unk0x00[2];
};
struct Object_14088FA20_4
{
    void* _unk0x00[2];
};
struct Object_14088FA20_5
{
    void* _unk0x00[2];
};
struct Object_14088FA20_6
{
    void* _unk0x00[2];
};
struct Object_14088FA20_7
{
    void* _unk0x00[2];
};
struct Object_14088FA20_8
{
    void* _unk0x00[2];
};
struct Object_14088FA20_9
{
    char _unk0x00[0x8];
};
struct Object_140890770
{
    long long _unk0x00[5];
};
struct Object_140890770_1
{
    long long _unk0x00[5];
};
struct Object_140890770_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140890BA0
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
    virtual void Slot24(void*, void*);
};
struct Object_140890C80
{
    char _unk0x00[8];
};
struct Object_140890C80_1
{
    int n00;                            // 0x00
};
struct Object_140890D60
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
struct Object_140890D60_1
{
    void* _unk0x00[2];
};
struct Object_1415B6B30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Size_14088E200
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct Value_14088E200
{
    unsigned long long n00;                 // 0x00
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001408924C0
{
    sub_00000001408924C0(void*);   // 0x00000001408924C0
    ~sub_00000001408924C0();   // 0x0000000140892520
    void* _unk0x00[1];
};
struct sub_00000001408BAB60_Object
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
};

extern unsigned char g_0000000145C9FFB2;   // 0x0000000145C9FFB2
extern Object_14088E5E0 g_0000000145CA0030[];   // 0x0000000145CA0030
extern void* g_0000000145C83470;   // 0x0000000145C83470





// 0x000000014088D930
void* sub_000000014088D930()
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "cellSize", 4, 1464, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "gemSocketFilename", TYPE_NONE(3), 1408, nullptr, 40, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408924C0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x000000014088DB70
void sub_000000014088DB70(Object_14088DB70* pArg1, UNIT* pArg2)
{
    if (pArg2)
    {
        pArg1->n5C4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 362);
        pArg1->n5C8 = pArg2->dwUnitType;
        return;
    }
    pArg1->n5C4 = -1;
    pArg1->n5C8 = 6;
}

// 0x000000014088DBF0
void* sub_000000014088DBF0(Object_14088DBF0* pArg1)
{
    void* activeUnit = nullptr;
    if (pArg1->n5C4 != -1 || pArg1->n5C8 != 6)
    {
        activeUnit = UnitGetFromId(pArg1->n5C4, pArg1->n5C8);
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp"
        D2_ASSERT_MESSAGE(activeUnit, "Active unit lookup failed. Seems the values to lookup the unit were not cleared but the unit was removed.");
    }
    return activeUnit;
}

// 0x000000014088DC80
void* sub_000000014088DC80(Object_14088DC80_2* pArg1, Object_14088DC80_3* pArg2)
{
    void* pLocal1 = 0;
    void* pLocal2;
    *(int*)((char*)&pLocal2 + 0) = -1;
    *(int*)((char*)&pLocal2 + 4) = -1;
    void* pLocal3;
    *(int*)((char*)&pLocal3 + 0) = -1;
    *(int*)((char*)&pLocal3 + 4) = -1;
    bool nLocal4 = sub_00000001415E72B0(pArg1) && !sub_00000001408AD040();
    if (sub_0000000140536DC0())
    {
        nLocal4 = 0;
    }
    if (nLocal4)
    {
        void* pLocal5 = sub_000000014158F4B0();
        Object_14088DC80_1 tLocal6;
        pLocal3 = ((Object_14088DC80*)((Interface_14088DC80*)pArg1)->vf19(&tLocal6, pLocal5))->p00;
    }
    else
    {
        if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
        {
            pLocal3 = pArg1->p544;
        }
    }
    if (*(int*)((char*)&pLocal3 + 0) != -1 && *(int*)((char*)&pLocal3 + 4) != -1)
    {
        if (GetItemInCursor())
        {
            void* pLocal7 = ((Interface_14088DC80*)pArg1)->vf25(&pLocal3);
            if (sub_0000000140698380())
            {
                pLocal1 = pLocal7;
            }
            pLocal2 = pLocal3;
        }
        else
        {
            pLocal1 = ((Interface_14088DC80*)pArg1)->vf25(&pLocal3);
            if (pLocal1)
            {
                pLocal2 = pLocal3;
            }
        }
    }
    if (pArg2)
    {
        pArg2->p00 = pLocal2;
    }
    return pLocal1;
}

// 0x000000014088DEA0
void sub_000000014088DEA0(sub_00000001408BAB60_Object* pArg1)
{
    sub_0000000140744810(pArg1);
    pArg1->Slot30();
}

// 0x000000014088DEE0
bool sub_000000014088DEE0(void* pArg1)
{
    bool bLocal1 = sub_0000000140744780((Object_140744780*)pArg1);
    if (sub_0000000140336790())
        bLocal1 = bLocal1 && !sub_00000001408AD040();
    return bLocal1;
}

// 0x000000014088DF50
void sub_000000014088DF50(Object_14088DF50* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        StringView_1406013D0 tLocal2;
        pArg1->Slot34(&tLocal2);
        if (!sub_00000001403975D0(&tLocal2))
        {
            PropertyStore* pLocal3;
            if ((pLocal3 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x182055E62062653)))
            {
                StringView_1406013D0 tLocal4;
                unsigned char nLocal5;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"itemLinkTooltipController")), (unsigned long long)sub_0000000140335370(&nLocal5));
                sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal4));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
            }
            else
                sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal2));
        }
        else
            sub_00000001415DE6A0(pLocal1, 0);
        if (!GetItemInCursor() || sub_0000000140698380())
        {
            StringView_1406013D0 tLocal6;
            sub_000000014088FA20((Object_14088FA20*)pArg1, &tLocal6);
            PropertyStore* pLocal7;
            if (!sub_00000001403975D0(&tLocal6) && !(pLocal7 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal7, (void*)0x182055E62062653)))
                sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal6));
            else
                sub_00000001415DE6A0(pLocal1, 1);
            StringView_1406013D0 tLocal8;
            sub_0000000140890770(pArg1, &tLocal8);
            StringView_1406013D0* pLocal9 = &tLocal8;
            if (!sub_00000001403975D0(pLocal9))
                sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)pLocal9);
            else
                sub_00000001415DE6A0(pLocal1, 2);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
        }
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    }
}

// 0x000000014088E1A0
void sub_000000014088E1A0(void* pArg1)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 0);
        if (!InventoryItemManager::GetItemInCursor() || sub_0000000140698380())
            sub_00000001415DE6A0(pLocal1, 1);
    }
}

// 0x000000014088E200
void* sub_000000014088E200(Interface_14088E200* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nWidth;
    unsigned char nHeight;
    ITEMS_GetDimensions(pArg3, &nWidth, &nHeight, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7ac);
    Object_14088E200 tLocal1;
    pArg1->vf31(pArg2, Size_14088E200{ nWidth, nHeight }, *pArg1->vf24(&tLocal1, pArg3));
    return pArg2;
}

// 0x000000014088E4E0
void* sub_000000014088E4E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14041E630_1 tLocal1;
    sub_000000014069E3F0(pArg1, &tLocal1);
    void* pLocal2 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg3));
    void* pLocal3;
    void* pLocal4 = sub_000000014041CDC0(&pLocal2, sub_0000000140892700(pArg1, &pLocal3));
    void* pLocal5 = sub_000000014040F410(&pLocal4);
    void* pLocal6;
    void* pLocal7 = sub_0000000140357670(sub_000000014041E630(&tLocal1, (Object_14041E630*)(&pLocal6)), &pLocal5);
    void* pLocal8 = sub_0000000140357790((Object_140357790_1*)(&pLocal7), 2);
    Object_14041E570 tLocal9;
    void* pLocal10 = sub_00000001403576C0(sub_000000014041E570((Object_14041E570_1*)(&tLocal1), &tLocal9), &pLocal8);
    sub_000000014040D670(pArg2, pLocal10, pLocal5);
    return pArg2;
}

// 0x000000014088E5E0
void sub_000000014088E5E0(Object_14088E5E0_3* pArg1, UNIT* pArg2)
{
    if (ITEMS_CheckIfSocketable(pArg2) && ITEMS_GetMaxSockets(pArg2) > 0 && ITEMSDataTestFlagsDebug(pArg2, 0x800, 529, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp") && ITEMSDataTestFlagsDebug(pArg2, 16, 529, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp"))
    {
        D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp"), 531);
        UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        unsigned char nLocal3;
        unsigned char nLocal4;
        ITEMS_GetDimensions(pArg2, &nLocal4, &nLocal3, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
        Object_14088E5E0* pLocal5 = &g_0000000145CA0030[((bool(*)(void*))ITEMS_GetSockets)(pArg2) - 1];
        long long nLocal6 = (long long)(nLocal4 - 1) * 192;
        long long nLocal7 = (long long)pLocal5 + nLocal6;
        long long nLocal8 = (long long)(nLocal3 - 1) * 48;
        Object_14088E5E0_1* pLocal9 = (Object_14088E5E0_1*)(nLocal7 + nLocal8);
        Object_14088E5E0_2 tLocal10;
        Object_14041E570_1* pLocal11 = (Object_14041E570_1*)sub_000000014088E200((Interface_14088E200*)pArg1, &tLocal10, pArg2);
        Object_14041E570_in8E5E0 tLocal12;
        sub_000000014041E570(pLocal11, (Object_14041E570*)(&tLocal12));
        for (unsigned int nLocal13 = 0; nLocal13 < ((bool(*)(void*))ITEMS_GetSockets)(pArg2); ++nLocal13)
        {
            float fLocal14 = (float)(pLocal9[(unsigned long long)nLocal13].n00 - 1);
            void* pLocal15;
            int nLocal16 = tLocal12.n00 + (int)(fLocal14 * *(float*)sub_0000000140892700(pArg1, &pLocal15) / 2.0f);
            float fLocal17 = (float)(pLocal9[(unsigned long long)nLocal13].n04 + 1);
            void* pLocal18;
            int nLocal19 = tLocal12.n04 + (int)(fLocal17 * ((Object_14088E5E0_4*)sub_0000000140892700(pArg1, &pLocal18))->f04 / 2.0f);
            Object_14040DD50 tLocal20;
            sub_000000014040DD50(&tLocal20);
            tLocal20.f10 = 0.25f;
            Object_1415B6B30* pLocal21 = (Object_1415B6B30*)(&pArg1->n5A8);
            float fLocal22 = sub_000000014069E380((Object_14069E330*)pArg1);
            Object_1415B6B30_1 tLocal23;
            tLocal23.n00 = nLocal16 - 1;
            float fLocal24 = (float)nLocal19;
            void* pLocal25;
            tLocal23.n04 = (int)(fLocal24 - ((Object_14088E5E0_5*)sub_0000000140892700(pArg1, &pLocal25))->f04);
            sub_00000001415B6B30(pLocal21, &tLocal23, (Object_1415B7510*)(&tLocal20), fLocal22);
            if (pLocal2)
            {
                void* pLocal26 = INVENTORY_UnitIsItem(pLocal2);
                void* pLocal27;
                void* pLocal28 = &pLocal27;
                void* pLocal29 = sub_00000001405393B0(pLocal28, g_0000000145C9FFB2);
                float fLocal30 = sub_000000014069E380((Object_14069E330*)pArg1);
                Object_14088E5E0_6 tLocal31;
                tLocal31.n00 = nLocal16;
                float fLocal32 = (float)nLocal19;
                void* pLocal33;
                tLocal31.n04 = (int)(fLocal32 - ((Object_14088E5E0_7*)sub_0000000140892700(pArg1, &pLocal33))->f04);
                long long nLocal34 = *(long long*)&tLocal31;
                long long nLocal35 = nLocal34;
                sub_000000014054C890(pLocal26, (void*)nLocal35, fLocal30, pLocal29);
                pLocal2 = (UNIT*)ItemGetNextItem(pLocal2);
            }
        }
    }
}

// 0x000000014088EA30
void sub_000000014088EA30(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1;
        void* pLocal2 = &pLocal1;
        void* pLocal3 = sub_00000001405393B0(pLocal2, g_0000000145C9FFB2);
        float fLocal4 = sub_000000014069E380((Object_14069E330*)pArg1);
        Object_14088EA30 tLocal5;
        Object_14041E570_1* pLocal6 = (Object_14041E570_1*)sub_000000014088E200((Interface_14088E200*)pArg1, &tLocal5, pArg2);
        void* pLocal7;
        void* pLocal8 = *(void**)sub_000000014041E570(pLocal6, (Object_14041E570*)(&pLocal7));
        void* pLocal9 = pLocal8;
        sub_000000014054C890(pArg2, pLocal9, fLocal4, pLocal3);
    }
}

// 0x000000014088EAF0
unsigned char sub_000000014088EAF0(void* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000140892410((void*)"ChatPanel");
    void* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = (unsigned char)sub_000000014040C970(pLocal3, (void*)0x182055E62062653ULL);
    if (((pLocal2 && sub_000000014038FF10((Object_14038FF10*)pLocal2)) || nLocal4) && sub_0000000143C63550((int*)sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0())) && UISystem::GetRenderingToHD())
    {
        void* pLocal5 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
        if (pLocal5)
        {
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal5);
            Object_14088EAF0 tLocal7;
            sub_0000000140735120((Object_140735120*)(&tLocal7));
            sub_00000001415F27A0(nLocal6, pLocal5, (Object_1415F27A0_2*)(&tLocal7));
            Object_14088EAF0_1 tLocal8 = {};
            sub_00000001404CE460(pLocal5, &tLocal8);
            Object_14088EAF0_2 tLocal9;
            unsigned char nLocal10;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal9, &tLocal8, (unsigned long long)sub_0000000140335370(&nLocal10));
            Object_14088EAF0_4* pLocal11 = (Object_14088EAF0_4*)sub_000000014033E540((Object_14033E540*)(&tLocal9), (void*)"\n", 0);
            if (pLocal11 != (void*)-1 && pLocal11 != (void*)((char*)sub_000000014033EFC0(&tLocal9) - 1))
            {
                Object_14088EAF0_3 tLocal12;
                String_000000014005D040(&tLocal9, ((void*(*)(void*, void*, void*, void*))substr)(&tLocal9, &tLocal12, &pLocal11->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
            }
            unsigned char nLocal14;
            void* pLocal13 = sub_0000000140335370(&nLocal14);
            void* pLocal15 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"colorcode"));
            Object_14088EAF0_5 tLocal16;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal16, pLocal15, (unsigned long long)pLocal13);
            unsigned long long nLocal17 = (unsigned long long)(&((Object_14088EAF0_6*)sub_000000014033EFC0(&tLocal16))->n01);
            sub_000000014033D8E0(&tLocal16, (void*)"%c");
            Object_14088EAF0_7 tLocal18;
            sub_0000000140339830(&tLocal18);
            Object_14088EAF0_8 tLocal20;
            void* pLocal19 = ((void*(*)(void*, void*, void*, void*))substr)(&tLocal16, &tLocal20, 0, (void*)2);
            Object_14088EAF0_9 tLocal22;
            void* pLocal21 = ((void*(*)(void*, void*, void*, void*))substr)(&tLocal9, &tLocal22, 0, (void*)2);
            unsigned char nLocal23 = (unsigned char)sub_000000014034CF20(pLocal21, pLocal19);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal22));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal20));
            if (nLocal23)
            {
                Object_14088EAF0_10 tLocal24;
                String_000000014005D040(&tLocal18, ((void*(*)(void*, void*, void*, void*))substr)(&tLocal9, &tLocal24, 0, (void*)nLocal17));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal24));
            }
            else
            {
                int nLocal25 = ItemGetQuality((UNIT*)pLocal5);
                void* pLocal26 = DataTables_GetItemsTxt(nLocal6, UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 608));
                int nLocal27 = sub_00000001408B18E0((UNIT*)pLocal5, (D2ItemsTxt*)pLocal26, nLocal25) + 48;
                void* pLocal28 = c_str(&tLocal16);
                sub_00000001404109E0(&tLocal18, pLocal28, nLocal27);
            }
            Object_14088EAF0_11 tLocal29;
            sub_0000000140339830(&tLocal29);
            sub_00000001404109E0(&tLocal29, c_str(&tLocal16), 48);
            Object_14088EAF0_12 tLocal30;
            sub_0000000140339830(&tLocal30);
            void* pLocal31 = c_str(&tLocal29);
            void* pLocal32 = c_str(&tLocal9);
            void* pLocal33 = c_str(&tLocal18);
            sub_000000014033DA40(&tLocal30, (void*)"%s[%s]%s", pLocal33, pLocal32, pLocal31);
            if (nLocal4)
            {
                Object_14088EAF0_13 tLocal34;
                sub_00000001415F28C0(&tLocal34, (Object_1415F28C0_1*)(&tLocal7));
                void* pLocal35 = c_str(&tLocal34);
                void* pLocal36 = &((Object_14088EAF0_14*)sub_0000000140363840(&tLocal9))->n02;
                void* pLocal37 = g_0000000145C83470;
                sub_000000014033DA40(&tLocal30, (void*)"%s%d.%d.%s", pLocal37, 0, pLocal36, pLocal35);
                Object_14088EAF0_15 tLocal38;
                tLocal38.n00 = 4;
                unsigned char nLocal39;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal38.n08, (void const*)"World Chat", (unsigned long long)sub_0000000140335370(&nLocal39));
                sub_0000000143C63680(&tLocal38, &tLocal30);
                sub_0000000140356AD0(&tLocal38);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal34));
            }
            else
            {
                sub_00000001408F2D70((Object_1408F2D70*)pLocal2, &tLocal30, &tLocal7);
            }
            nLocal1 = 1;
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal30));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal29));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal18));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal9));
        }
    }
    return (unsigned char)nLocal1;
}

// 0x000000014088F0B0
void* sub_000000014088F0B0(Object_14088F0B0_2* pArg1, void* pArg2)
{
    Object_14088F0B0 tLocal1;
    sub_0000000140339830(&tLocal1);
    unsigned char nLocal2 = sub_0000000140892390(pArg1) ? true : false;
    bool nLocal3 = sub_000000014088DBF0((Object_14088DBF0*)pArg1) == UnitGetControl(UnitGetControlIndex());
    void* pLocal4 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
    void* pLocal5 = GetItemInCursor();
    if (pLocal5 && !sub_0000000140698380())
    {
        if (nLocal2)
        {
            if (sub_000000014054F1D0(pLocal5, 0))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemEquipOnHireling")));
            }
            else
            {
                if (sub_000000014054D270(pLocal5))
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemEquipOnSelf")));
                }
            }
        }
        else
        {
            if (sub_00000001404032B0(11) && !nLocal3)
            {
                if (ITEMS_IsNotQuestItem((UNIT*)pLocal5))
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"NPCSellItems")));
                }
            }
            else
            {
                if (sub_00000001404032B0(13) && sub_0000000140698380())
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemPickUpFromInventory")));
                }
                else
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemPlaceInInventory")));
                }
            }
        }
    }
    else
    {
        if (pLocal4 && !sub_00000001406509C0(pLocal4))
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemPickUpFromInventory")));
            void* pLocal6 = 0;
            if (sub_0000000140536D40() == 5)
            {
                void* pLocal7 = sub_0000000140536350();
                if (pLocal7 && nLocal3)
                {
                    Object_14088F0B0_1 tLocal8 = {};
                    sub_00000001404CE460(pLocal7, &tLocal8);
                    sub_00000001404109E0(&tLocal1, ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptSpellUse")), &tLocal8);
                }
                else
                {
                    sub_00000001403965F0(&tLocal1);
                }
            }
            else
            {
                if (sub_00000001404032B0(11) && !nLocal3)
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"NPCPurchaseItems")));
                }
                else
                {
                    if (sub_00000001404032B0(13) && sub_0000000140698380())
                    {
                        if (pLocal4 == sub_0000000140698380())
                        {
                        }
                        else
                        {
                            sub_00000001403965F0(&tLocal1);
                        }
                    }
                    else
                    {
                        if (!nLocal2 && sub_000000014054F1D0(pLocal4, 0))
                        {
                            pLocal6 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemEquipOnHireling"));
                        }
                        else
                        {
                            if (!nLocal2 && sub_000000014054D270(pLocal4))
                            {
                                pLocal6 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemEquipOnSelf"));
                            }
                            else
                            {
                                if ((sub_00000001404032B0(30) || sub_000000014054FF40()) && sub_000000014054FCF0((UNIT*)pLocal4))
                                {
                                    pLocal6 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptUseOnHireling"));
                                }
                                else
                                {
                                    if (sub_0000000140550380((UNIT*)pLocal4, pArg1->n5C0))
                                    {
                                        int nLocal9 = UnitGetClassEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 777);
                                        unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pLocal4);
                                        D2ItemsTxt* pLocal11 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal10, nLocal9);
                                        if (pLocal11 && pLocal11->n80 == 0x20646B62)
                                        {
                                            pLocal6 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemRead"));
                                        }
                                        else
                                        {
                                            if (pLocal11 && pLocal11->n80 == 0x20786F62)
                                            {
                                                pLocal6 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemOpen"));
                                            }
                                            else
                                            {
                                                pLocal6 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemUse"));
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (sub_0000000140550B90(pLocal4) && nLocal2)
                                        {
                                            pLocal6 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemUnequip"));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (pLocal6)
            {
                sub_000000014033DA40(&tLocal1, ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptHoldFormatString")), pLocal6);
            }
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))
// 0x000000014088F7E0
void* sub_000000014088F7E0(Object_14088F7E0* pArg1, UNIT* pArg2)
{
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!GetItemInCursor() || sub_0000000140698380(), "!InventoryItemManager::GetItemInCursor() || ImbueItemsPanel::GetImbueItem()", "Performing an item action shortcut in an unexpected state.");
    unsigned char nLocal1 = 0;
    if (pArg2 && !sub_00000001406509C0(pArg2))
    {
        void* pLocal2;
        pArg1->Slot24(&pLocal2, pArg2);
        unsigned char nLocal3 = sub_0000000140892390(pArg1) ? true : false;
        if (sub_0000000140336790())
        {
            unsigned char nLocal4 = 1;
            if (!nLocal3 && sub_000000014054F1D0(pArg2, 0))
            {
                void* pLocal5;
                void* pLocal6 = &pLocal5;
                sub_000000014054F4C0(pArg2, 1, sub_000000014069D990(pLocal6, g_0000000145C9FFB2));
                nLocal1 = 1;
            }
            else if (!nLocal3 && sub_000000014054D270(pArg2))
            {
                sub_0000000140890C80(pArg1, pArg2);
                nLocal1 = 1;
            }
            else if ((sub_00000001404032B0(30) || sub_000000014054FF40()) && sub_000000014054FCF0(pArg2))
            {
                sub_000000014054FDB0(pArg2);
                nLocal1 = 1;
            }
            else if (sub_0000000140550380(pArg2, pArg1->n5C0))
            {
                sub_0000000140550480(pArg2, pArg1->n5C0);
                nLocal1 = 1;
            }
            else if (sub_0000000140550B90(pArg2) && nLocal3)
            {
                pArg1->Slot27(&pLocal2, 0);
                nLocal1 = 1;
            }
        }
    }
    if (!nLocal1)
        return SOUNDINST_PlaySound(3, nullptr, 0, 0, 0);
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014088FA20
void* sub_000000014088FA20(Object_14088FA20* pArg1, void* pArg2)
{
    LootFilterString tLocal1;
    sub_0000000140339830(&tLocal1);
    unsigned char nLocal2 = sub_0000000140892390(pArg1) ? true : false;
    UNIT* pLocal3 = (UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
    bool bLocal5 = pArg1->Slot36();
    bool bLocal6 = pLocal3 == pLocal4 || sub_00000001405526A0(pLocal3) || bLocal5;
    UNIT* pLocal7 = (UNIT*)sub_000000014088DC80((Object_14088DC80_2*)pArg1, nullptr);
    if (pLocal7 && !sub_00000001406509C0(pLocal7) && sub_0000000140536D40() != 5)
    {
        if (bLocal6)
        {
            Object_14088FA20_1 tLocal8;
            Object_14088FA20_1* pLocal9 = &tLocal8;
            sub_0000000140387B90(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"ControllerPromptItemDropOnGround")));
            void* pLocal10 = nullptr;
            if (sub_00000001404032B0(13))
            {
                UNIT* pLocal11 = (UNIT*)sub_0000000140698380();
                if (sub_00000001406983C0(pLocal7) && !pLocal11)
                {
                    Object_14088FA20_2 tLocal12;
                    Object_14088FA20_2* pLocal13 = &tLocal12;
                    pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal13, (void*)"ControllerPromptItemMoveToImbue"));
                }
                else if (sub_0000000140550B90(pLocal7) && pLocal7 == pLocal11)
                {
                    Object_14088FA20_3 tLocal14;
                    Object_14088FA20_3* pLocal15 = &tLocal14;
                    pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal15, (void*)"ControllerPromptItemMoveToInventory"));
                }
                if (pLocal11)
                    sub_00000001403965F0(&tLocal1);
            }
            else if (sub_00000001404032B0(11))
            {
                if (ITEMS_IsNotQuestItem(pLocal7) && UnitGetMode((UNIT const*)pLocal7) != 2)
                {
                    Object_14088FA20_4 tLocal16;
                    Object_14088FA20_4* pLocal17 = &tLocal16;
                    pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal17, (void*)"NPCSellItems"));
                }
            }
            else if (sub_00000001404032B0(25))
            {
                if (sub_0000000140551010(pLocal7))
                {
                    Object_14088FA20_5 tLocal18;
                    Object_14088FA20_5* pLocal19 = &tLocal18;
                    pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal19, (void*)"ControllerPromptItemMoveToHoradricCube"));
                }
                else if (sub_0000000140550B90(pLocal7) && !nLocal2)
                {
                    Object_14088FA20_6 tLocal20;
                    Object_14088FA20_6* pLocal21 = &tLocal20;
                    pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal21, (void*)"ControllerPromptItemMoveToInventory"));
                }
            }
            else if (sub_00000001404032B0(24))
            {
                if (sub_0000000140746560() && !bLocal5 && sub_0000000140551010(pLocal7))
                {
                    Object_14088FA20_7 tLocal22;
                    Object_14088FA20_7* pLocal23 = &tLocal22;
                    pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal23, (void*)"ControllerPromptItemMoveToHoradricCube"));
                }
                else if (sub_0000000140550B90(pLocal7) && !nLocal2)
                {
                    Object_14088FA20_8 tLocal24;
                    Object_14088FA20_8* pLocal25 = &tLocal24;
                    void* pLocal26 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal25, (void*)"ControllerPromptItemMoveToInventory"));
                    if (!bLocal5)
                        pLocal10 = pLocal26;
                    else
                        sub_0000000140387B90(&tLocal1, pLocal26);
                }
                else if (sub_0000000140550CC0(pLocal7))
                {
                    Object_14088FA20_9 tLocal27;
                    sub_0000000140550C10(&tLocal27);
                    if (sub_0000000140561840(&tLocal27))
                    {
                        if (!sub_0000000140552540(*(int*)sub_0000000140562960(&tLocal27)))
                        {
                            Object_14088FA20_10 tLocal28;
                            Object_14088FA20_10* pLocal29 = &tLocal28;
                            pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal29, (void*)"ControllerPromptItemMoveToSharedStash"));
                        }
                    }
                    else
                    {
                        Object_14088FA20_11 tLocal30;
                        Object_14088FA20_11* pLocal31 = &tLocal30;
                        pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal31, (void*)"ControllerPromptItemMoveToPrivateStash"));
                    }
                    sub_000000014055D6A0(&tLocal27);
                }
            }
            else if (sub_00000001404032B0(22))
                sub_00000001403965F0(&tLocal1);
            else if (sub_0000000140892310(pArg1) && sub_0000000140551C50(pLocal7))
            {
                Object_14088FA20_12 tLocal32;
                Object_14088FA20_12* pLocal33 = &tLocal32;
                pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal33, (void*)"ControllerPromptItemMoveToBelt"));
            }
            else if (sub_0000000140892290(pArg1) && sub_0000000140550B90(pLocal7))
            {
                Object_14088FA20_13 tLocal34;
                Object_14088FA20_13* pLocal35 = &tLocal34;
                pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal35, (void*)"ControllerPromptItemMoveToInventory"));
            }
            if (pLocal10)
            {
                Object_14088FA20_14 tLocal36;
                Object_14088FA20_14* pLocal37 = &tLocal36;
                sub_000000014033DA40(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal37, (void*)"ControllerPromptHoldFormatString")), pLocal10);
            }
        }
        else if (sub_00000001404032B0(11) && ITEMS_IsNotQuestItem(pLocal7))
        {
            int nLocal38 = UnitGetClassEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 967);
            unsigned char nLocal39 = UnitGetGameVersion((UNIT const*)pLocal7);
            D2ItemsTxt* pLocal40 = DataTables_GetItemsTxt(nLocal39, nLocal38);
            int nLocal41;
            unsigned char nLocal42;
            bool bLocal43;
            if (pLocal40 && pLocal40->bBuyStack && (nLocal41 = (short)sub_00000001404B9340(), (bLocal43 = sub_000000014036AEC0(), (nLocal42 = UnitGetGameVersion((UNIT const*)pLocal7), sub_0000000140A72B50(nLocal42, bLocal43, nLocal41, pLocal7)))))
            {
                Object_14088FA20_15 tLocal44;
                Object_14088FA20_15* pLocal45 = &tLocal44;
                void* pLocal46 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal45, (void*)"NPCBulkBuy"));
                Object_14088FA20_16 tLocal47;
                Object_14088FA20_16* pLocal48 = &tLocal47;
                void* pLocal49 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal48, (void*)"ControllerPromptHoldFormatStringStandalone"));
                sub_00000001404109E0(&tLocal1, pLocal49, pLocal46);
            }
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

// 0x00000001408901C0
void* sub_00000001408901C0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = sub_0000000140892390(pArg1) ? true : false;
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal4 = (unsigned char)((Interface_1408901C0*)pArg1)->vf36();
    bool nLocal5 = pLocal2 == pLocal3 || sub_00000001405526A0((UNIT*)pLocal2) || nLocal4;
    unsigned char nLocal6 = 0;
    if (pArg2 && !sub_00000001406509C0(pArg2) && nLocal5 && sub_0000000140536D40() != 5)
    {
        void* pLocal7;
        ((Interface_1408901C0*)pArg1)->vf24(&pLocal7, pArg2);
        if (sub_00000001404032B0(13))
        {
            if (sub_00000001406983C0((UNIT*)pArg2) && !sub_0000000140698380())
            {
                sub_0000000140551BD0((Object_140551BD0_1*)pArg1, &pLocal7);
                nLocal6 = 1;
            }
            else
            {
                if (sub_0000000140550B90(pArg2) && pArg2 == sub_0000000140698380())
                {
                    ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 0);
                    nLocal6 = 1;
                }
            }
        }
        else
        {
            if (sub_00000001404032B0(11))
            {
                if (ITEMS_IsNotQuestItem((UNIT*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 2)
                {
                    void* pLocal8 = UISystem::GetPropertyStore();
                    int nLocal9 = 2;
                    sub_00000001404C5F30(pLocal8, (void*)0x838E27F92C679132ULL, &nLocal9);
                    void* pLocal10 = sub_0000000140559130(11);
                    if (pLocal10)
                    {
                        sub_000000014074DE30(pLocal10, UnitGetControl(UnitGetControlIndex()), pArg2, 1, 1, 0);
                        nLocal6 = 1;
                    }
                }
            }
            else
            {
                if (sub_00000001404032B0(25))
                {
                    if (sub_0000000140551010((UNIT*)pArg2))
                    {
                        ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 3);
                        nLocal6 = 1;
                    }
                    else
                    {
                        if (sub_0000000140550B90(pArg2) && !nLocal1)
                        {
                            ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 0);
                            nLocal6 = 1;
                        }
                    }
                }
                else
                {
                    if (sub_00000001404032B0(24))
                    {
                        if (sub_0000000140746560() && !nLocal4 && sub_0000000140551010((UNIT*)pArg2))
                        {
                            ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 3);
                            nLocal6 = 1;
                        }
                        else
                        {
                            if (sub_0000000140550B90(pArg2) && !nLocal1)
                            {
                                ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 0);
                                nLocal6 = 1;
                            }
                            else
                            {
                                if (sub_0000000140550CC0(pArg2))
                                {
                                    ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 4);
                                    nLocal6 = 1;
                                }
                            }
                        }
                    }
                    else
                    {
                        if (!sub_00000001404032B0(22))
                        {
                            if (sub_0000000140892290(pArg1) && sub_0000000140550B90(pArg2))
                            {
                                ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 0);
                                nLocal6 = 1;
                            }
                            else
                            {
                                void* pLocal11 = sub_000000014072B960(pArg1);
                                if (pLocal11 && sub_0000000140551C50((UNIT*)pArg2))
                                {
                                    unsigned char nLocal12 = 1;
                                    void* pLocal14;
                                    void* pLocal13 = &pLocal14;
                                    void* pLocal15 = sub_0000000140385240((Object_140385240*)pLocal13, g_0000000145C9FFB2);
                                    unsigned char nLocal16 = (unsigned char)sub_00000001408926E0((Object_1408926E0*)pLocal11);
                                    sub_0000000140551CD0(pArg2, pLocal2, nLocal16, 1, pLocal15);
                                    nLocal6 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (!nLocal6)
    {
        return SOUNDINST_PlaySound(3, 0, 0, 0, 0);
    }
}

// 0x0000000140890770
void* sub_0000000140890770(void* pArg1, void* pArg2)
{
    Object_140890770 tLocal1;
    sub_0000000140339830(&tLocal1);
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal4 = (unsigned char)((Interface_140890770*)pArg1)->vf36();
    bool nLocal5 = pLocal2 == pLocal3 || sub_00000001405526A0((UNIT*)pLocal2) || nLocal4;
    void* pLocal6 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
    if (pLocal6 && !sub_00000001406509C0(pLocal6) && sub_0000000140536D40() != 5 && nLocal5)
    {
        Object_140890770_1 tLocal7;
        sub_0000000140339830(&tLocal7);
        if (sub_00000001404032B0(24))
        {
            if (!nLocal4 && sub_00000001405510D0(pLocal6))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemMoveToAdvancedStash")));
            }
            else
            {
                if (nLocal4 && sub_0000000140551010((UNIT*)pLocal6))
                {
                    unsigned char nLocal8 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pLocal6);
                    if (nLocal8 > 0)
                    {
                        sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemMoveToHoradricCube")));
                        if (nLocal8 > 1)
                        {
                            unsigned char nLocal9 = sub_0000000140892660();
                            unsigned char nLocal10 = ((Object_140890770_2*)sub_0000000140892460(&nLocal9, &nLocal8))->n00;
                            sub_00000001404109E0(&tLocal7, ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptItemBulkMove")), nLocal10);
                        }
                    }
                }
            }
        }
        if (!sub_00000001403975D0(&tLocal7))
        {
            void* pLocal11 = c_str(&tLocal7);
            void* pLocal12 = ((void*(*)(Object_140384160_in8EAF0))StrGetStringByKey)(Object_140384160_in8EAF0((void*)"ControllerPromptHoldFormatString"));
            sub_000000014033DA40(&tLocal1, pLocal12, pLocal11);
        }
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal7));
    }
    sub_0000000140335390(pArg2, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

// 0x0000000140890A90
unsigned char sub_0000000140890A90(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = (unsigned char)((Interface_140890A90*)pArg1)->vf36();
    void* pLocal2;
    ((Interface_140890A90*)pArg1)->vf24(&pLocal2, pArg2);
    unsigned char nLocal3 = 0;
    if (sub_00000001404032B0(24))
    {
        if (!nLocal1 && sub_00000001405510D0(pArg2))
        {
            sub_0000000140890D60((Object_140890D60*)pArg1, &pLocal2);
            nLocal3 = 1;
        }
        else
        {
            if (nLocal1 && sub_0000000140551010((UNIT*)pArg2))
            {
                unsigned char nLocal4 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pArg2);
                if (nLocal4 > 0)
                {
                    ((Interface_140890A90*)pArg1)->vf27(&pLocal2, 3);
                    nLocal3 = 1;
                }
            }
        }
    }
    return (unsigned char)nLocal3;
}

// 0x0000000140890BA0
bool sub_0000000140890BA0(Object_140890BA0* pArg1, Object_140C6BB50* pArg2)
{
    void* pLocal1 = sub_0000000140892210(pArg1);
    void* pLocal2;
    pArg1->Slot24(&pLocal2, pArg2);
    bool bLocal3 = false;
    if (sub_00000001404032B0(24) && pLocal1 && sub_0000000140551010((UNIT*)pArg2))
    {
        bool bLocal4 = sub_0000000140C6BB50(pArg2);
        if (bLocal4 > 0)
        {
            unsigned char nLocal5 = sub_0000000140892660();
            unsigned char nLocal6 = *(unsigned char*)sub_0000000140892460((unsigned char*)(&bLocal4), (unsigned char*)(&nLocal5));
            sub_00000001408CB050((Object_1408CBF00*)pLocal1, &pLocal2, 3, nLocal6);
            bLocal3 = true;
        }
    }
    return bLocal3;
}

// 0x0000000140890C80
void sub_0000000140890C80(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = ItemGetInvPage((UNIT*)pArg2);
    int nLocal2 = -1;
    if (nLocal1 == 4)
    {
        Object_140890C80 tLocal3;
        sub_0000000140550C10(&tLocal3);
        if (sub_0000000140561840(&tLocal3))
        {
            nLocal2 = ((Object_140890C80_1*)sub_0000000140562960(&tLocal3))->n00;
        }
        sub_000000014055D6A0(&tLocal3);
    }
    int nLocal4;
    if (sub_0000000140A43490(UnitGetControl(UnitGetControlIndex()), pArg2, &nLocal4, 1, 0))
    {
        unsigned char nLocal5 = 1;
        sub_000000014054D320(pArg2, nLocal4, 1, nLocal2, nLocal1);
    }
}

// 0x0000000140890D60
void* sub_0000000140890D60(Object_140890D60* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)pArg1->Slot25(pArg2);
    if (pLocal2 && !sub_00000001406509C0(pLocal2))
    {
        unsigned char nLocal3 = 4;
        unsigned char nLocal4 = 1;
        void* pLocal5 = UnitGetAdvancedStashProxy(UnitGetControl(UnitGetControlIndex()));
        if (pLocal5)
        {
            Object_140890D60_1 tLocal6;
            Object_140890D60_1* pLocal7 = &tLocal6;
            void* pLocal8 = sub_000000014055D020(pLocal7, g_0000000145C9FFB2);
            unsigned char nLocal9 = ItemGetInvPage(pLocal2);
            sub_0000000140551310(pLocal2, pLocal5, 4, nLocal9, 1, pLocal8);
        }
    }
    if (!nLocal1)
        return SOUNDINST_PlaySound(3, nullptr, 0, 0, 0);
}

// 0x0000000140892460
void* sub_0000000140892460(unsigned char* pArg1, unsigned char* pArg2)
{
    unsigned char* pLocal1 = *pArg2 < *pArg1 ? pArg2 : pArg1;
    return pLocal1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014088DE60, 0x000000014088E300
