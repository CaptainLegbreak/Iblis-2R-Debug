// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_142EEF620;
struct Object_142EEF620_1;
struct Object_142EEF620_2;
struct sub_0000000142E707A0_Record;
struct Object_142EEF620_2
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
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47(void*);
};
struct Object_142EEF620_1
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
    char _unk0x18[0x10];
    unsigned long long n28;                 // 0x28
};
struct Object_142EEF620
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_142EEF620_2* p10;                // 0x10
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000142EEF620
void* sub_0000000142EEF620(Object_142EEF620* pArg1, void* pArg2)
{
#line 905 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 1, "m_type == NodeType::MemoryStats");
    Buffer tLocal1;
    InlineString16(&tLocal1);
    sub_0000000142E707A0_Record* pLocal2 = sub_0000000142B782F0();
    Object_142EEF620_1 tLocal3;
    pLocal2->p10->Slot47(&tLocal3);
    sub_00000001404109E0(&tLocal1, (void*)"%lld,%lld,", tLocal3.n10 / 0x100000, tLocal3.n28 / 0x100000);
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
