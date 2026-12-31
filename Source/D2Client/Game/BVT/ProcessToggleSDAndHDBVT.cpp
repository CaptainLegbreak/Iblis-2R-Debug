// Source/D2Client/Game/BVT/ProcessToggleSDAndHDBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2UI/UISystem.h"
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"


struct Object_1407C6260;
struct Object_1407C6820;
struct Object_1407C6820_1;
struct SaveSystem;


struct Object_1407C6260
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
};
struct Object_1407C6820
{
    void* _unk0x00[3];
};
struct Object_1407C6820_1
{
    unsigned char n00;                      // 0x00
};
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};

extern int g_0000000149E8DF48;   // 0x0000000149E8DF48
extern void* g_0000000149982310;   // 0x0000000149982310


void sub_00000001407C6610(void* pArg1, Object_141999910* pArg2);


// 0x00000001407BF7C0
void sub_00000001407BF7C0()
{
    BVTSteps tSteps;
    if (!sub_0000000140336690())
    {
        tSteps = {
            { []() {
                void* pLocal1 = SaveSystem::Get();
                void* pLocal2 = g_0000000149982310;
                Object_1407C6820 tLocal3;
                sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
                Object_1407C6820_1 tLocal4 = {};
                sub_00000001407C1DC0(&tLocal3, tLocal4.n00);
                sub_000000014041C7D0(&tLocal3);
            }, 3000 },
            { []() { sub_00000001408CF780(1); }, 3000 },
            { []() { sub_00000001408CED60(); }, 3000 },
            { []() {
                if (sub_0000000140336690())
                {
                    void* pLocal1 = UISystem::GetPanel("OnlinePlayModeModal");
                    Object_1407C6260* pLocal2 = (Object_1407C6260*)sub_00000001406A2C30(pLocal1, (void*)"Offline");
                    pLocal2->Slot24();
                }
            }, 3000 },
            { []() {
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
                BC_ASSERT(D2HDGetHDRendererOn() == true);
            }, 3000 },
            { []() { sub_0000000140FFCB40(); }, 3000 },
            { []() {
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
                BC_ASSERT_TEXT(!D2HDGetHDRendererOn(), "D2HDGetHDRendererOn() == false");
            }, 3000 },
            { []() { sub_0000000140FFCB40(); }, 3000 },
            { []() { sub_00000001408CEF80(g_0000000149E8DF48); }, 3000 },
            { []() { sub_00000001408CF120(); }, 3000 },
            { []() { sub_00000001408CF150(g_0000000149982310); }, 3000 },
            { []() {
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
                BC_ASSERT_TEXT(UnitGetControl(UnitGetControlIndex()), "UnitGetControl()");
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
                BC_ASSERT_TEXT(D2HDGetHDRendererOn() == 1, "D2HDGetHDRendererOn() == true");
            }, 3000 },
            { []() { sub_0000000140FFCB40(); }, 3000 },
            { []() {
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessToggleSDAndHDBVT.cpp"
                BC_ASSERT_TEXT(!D2HDGetHDRendererOn(), "D2HDGetHDRendererOn() == false");
            }, 3000 } };
    }
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C6610
void sub_00000001407C6610(void* pArg1, Object_141999910* pArg2)
{
    sub_00000001419998F0(pArg2, 1);
}

