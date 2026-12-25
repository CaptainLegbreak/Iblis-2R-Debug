// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

struct Object_142D41290;
struct Object_14311F4A0;
struct Object_14311F4A0_1;
struct Object_14311F4A0_2;
struct Object_14311F4A0_3;
struct Object_14311F4A0_3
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
    virtual void* Slot29(void*, void*, void*);
};
struct Object_14311F4A0_2
{
    char _unk0x00[0xB48];
    unsigned char nB48;                     // 0xB48
};
struct Object_14311F4A0_1
{
    char _unk0x00[0xF70];
    void* pF70;                             // 0xF70
};
struct Object_14311F4A0
{
    char _unk0x00[0x10];
    Object_14311F4A0_3* p10;                // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                     // 0x348
};
struct Object_142D41290
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142D41290(Object_142D41290*);   // 0x0000000142D41290
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x000000014311F4A0
void sub_000000014311F4A0(Object_14311F4A0_1* pArg1, Object_14311F4A0* pArg2)
{
    void* pLocal1 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal1, pArg1->pF70);
    pArg1->pF70 = nullptr;
    Object_14311F4A0_2* pLocal2 = (Object_14311F4A0_2*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350());
    void* pLocal3;
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\light_grid_pass.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014101F7F0((unsigned char*)pArg2->p10->Slot29(&pLocal3, &pLocal2->nB48, &pArg1->pF70)) || 0, "false", "Failed to recreate LightGridPass UAV descriptor table");
}
