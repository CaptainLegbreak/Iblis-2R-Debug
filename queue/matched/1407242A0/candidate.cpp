// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2UnitStrc;
struct Object_140482830_1;
struct Object_140482830_3;
struct Object_140656C00;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct UNIT;
struct Object_1407242A0;
struct Object_1407242A0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Interface_1407242A0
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

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140482830(unsigned char, int, int, void*, Object_140482830_1*, Object_140482830_3*);   // 0x0000000140482830
void* GetItemInCursor();   // 0x000000014054CA80
void sub_0000000140553430(UNIT*);   // 0x0000000140553430
void* sub_0000000140560FA0(void*);   // 0x0000000140560FA0
void* sub_000000014064A870(Object_140656C00*, void*, UNIT*);   // 0x000000014064A870
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40

// 0x00000001407242A0
void sub_00000001407242A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_1407242A0*)pArg1)->vf25(pArg2);
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    if (BC_VERIFY_VALUE(pLocal1 && !GetItemInCursor(), "beltItem && !InventoryItemManager::GetItemInCursor()") && !sub_00000001406509C0(pLocal1))
    {
        if (sub_00000001404032B0(22))
        {
            sub_0000000140553430((UNIT*)pLocal1);
            return;
        }
        Object_1407242A0 tLocal2;
        sub_000000014064A870((Object_140656C00*)(&tLocal2), UNITS_GetInventory((Object_1409F4B40*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 496), (UNIT*)pLocal1);
        void* pLocal3 = sub_0000000140560FA0(&tLocal2.n18);
        void* pLocal4 = sub_0000000140560FA0(&tLocal2.n0C);
        void* pLocal5 = sub_0000000140560FA0(&tLocal2);
        sub_0000000140482830(36, tLocal2.n28, tLocal2.n24, pLocal5, (Object_140482830_1*)pLocal4, (Object_140482830_3*)pLocal3);
        sub_0000000140650900((D2UnitStrc*)pLocal1);
    }
}
