// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

enum
{
    PARTYBUTTON_NONE = 1,
};
struct Object_140356B90;
struct Object_14050B940;
struct UISystem;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct Object_14050B940
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x1C];
    int eButton;                            // 0x68
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    void* _unk0x00[36];
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void sub_0000000140482D90(int, int);   // 0x0000000140482D90
void sub_000000014050B250();   // 0x000000014050B250

// 0x000000014050B940
void sub_000000014050B940(Object_14050B940* pArg1)
{
    int nLocal1 = 0;
    Object_14050B940* ptRoster = pArg1;
    if (!ptRoster)
        return;
    switch (ptRoster->eButton)
    {
    case 0:
        ptRoster->eButton = 4;
        nLocal1 = 4;
        break;
    case 1:
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        D2_ASSERT(ptRoster->eButton != PARTYBUTTON_NONE);
        break;
    case 2:
        ptRoster->eButton = 1;
        nLocal1 = 6;
        break;
    case 4:
        ptRoster->eButton = 0;
        nLocal1 = 5;
        break;
    case 3:
        ptRoster->eButton = 1;
        nLocal1 = 7;
        break;
    default:
#line 1545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        D2_ASSERT_MESSAGE(false, "invalid party command.");
        return;
    }
    sub_0000000140482D90(nLocal1, ptRoster->n48);
    sub_000000014050B250();
    sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
    (&tLocal2)->Broadcast();
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
}
