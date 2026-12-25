// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14402FE90;
struct Object_14402FE90_1;
struct Object_14402FE90_2;
struct Object_14402FE90_3;
struct Object_14402FE90_4;
struct Object_14402FE90_5;
struct Object_14402FE90_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};
struct Object_14402FE90_4
{
    virtual void Slot0();
    virtual void Slot1(void*, void*, void*);
};
struct Object_14402FE90_3
{
    void* _unk0x00[2];
};
struct Object_14402FE90_2
{
    void* _unk0x00[2];
};
struct Object_14402FE90_1
{
    void* _unk0x00[2];
};
struct Object_14402FE90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_000000014155FF10(void*);   // 0x000000014155FF10
void* sub_0000000141560660(void*);   // 0x0000000141560660
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void* sub_0000000141560DD0(void*, void*);   // 0x0000000141560DD0
void* sub_0000000141561110(void*);   // 0x0000000141561110
void* sub_00000001440304B0(void*, void*);   // 0x00000001440304B0
void* sub_0000000144030580(void*, void*);   // 0x0000000144030580
void* sub_0000000144030670(void*);   // 0x0000000144030670
void* sub_0000000144030770(void*);   // 0x0000000144030770
void sub_0000000144030B10(void*);   // 0x0000000144030B10
void sub_0000000144030B50(void*);   // 0x0000000144030B50
void sub_0000000144030E70(void*);   // 0x0000000144030E70

// 0x000000014402FE90
bool sub_000000014402FE90(Object_14402FE90* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->n00 = 0;
    sub_0000000144030E70(&pArg1->n08);
    Object_14402FE90_1 tLocal1;
    sub_0000000141560660(&tLocal1);
    Object_14402FE90_2 tLocal2;
    Object_14402FE90_3 tLocal3;
    bool bLocal4;
    switch (nArg2)
    {
    case 2:
        sub_00000001440304B0(&tLocal1, sub_0000000144030670(&tLocal3));
        sub_0000000144030B10(&tLocal3);
        break;
    case 1:
        sub_0000000144030580(&tLocal1, sub_0000000144030770(&tLocal2));
        sub_0000000144030B50(&tLocal2);
        break;
    default:
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\SoundEngine.cpp"
        D2_ASSERT_TEXT(!"targetProvider enum is invalid/undefined", "!\"targetProvider enum is invalid/undefined\"");
        bLocal4 = false;
        sub_0000000141560CB0(&tLocal1);
        return bLocal4;
    }
    Object_14402FE90_4* pLocal5 = (Object_14402FE90_4*)sub_0000000141561110(&tLocal1);
    pLocal5->Slot1(pArg3, pArg4, pArg5);
    Object_14402FE90_5* pLocal6 = (Object_14402FE90_5*)sub_0000000141561110(&tLocal1);
    bool bLocal7 = pLocal6->Slot4();
    if (bLocal7)
    {
        sub_0000000141560DD0(&pArg1->n08, sub_000000014155FF10(&tLocal1));
        pArg1->n04 = nArg2;
        pArg1->n00 = 1;
    }
    bool bLocal8 = bLocal7;
    sub_0000000141560CB0(&tLocal1);
    return bLocal8;
}
