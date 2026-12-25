// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_00000001404DBD50(D2AssertSite*, const char*, unsigned int const&);   // 0x00000001404DBD50

// 0x00000001404D86D0
void* sub_00000001404D86D0(unsigned int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"Character";
    case 1:
        return (void*)"Inventory";
    case 2:
        return (void*)"Party";
    case 3:
        return (void*)"Message Log";
    case 4:
        return (void*)"Quest Log";
    case 5:
        return (void*)"Chat";
    case 6:
        return (void*)"Help";
    case 7:
        return (void*)"AutoMap";
    case 8:
        return (void*)"AutoMap Center";
    case 9:
        return (void*)"AutoMap Fade";
    case 10:
        return (void*)"AutoMap Party";
    case 11:
        return (void*)"AutoMap Names";
    case 45:
        return (void*)"Toggle Minimap";
    case 12:
        return (void*)"Skill Tree";
    case 13:
        return (void*)"Skill Pick";
    case 14:
        return (void*)"Skill 1";
    case 15:
        return (void*)"Skill 2";
    case 16:
        return (void*)"Skill 3";
    case 17:
        return (void*)"Skill 4";
    case 18:
        return (void*)"Skill 5";
    case 19:
        return (void*)"Skill 6";
    case 20:
        return (void*)"Skill 7";
    case 21:
        return (void*)"Skill 8";
    case 46:
        return (void*)"Skill 9";
    case 47:
        return (void*)"Skill 10";
    case 48:
        return (void*)"Skill 11";
    case 49:
        return (void*)"Skill 12";
    case 50:
        return (void*)"Skill 13";
    case 51:
        return (void*)"Skill 14";
    case 52:
        return (void*)"Skill 15";
    case 53:
        return (void*)"Skill 16";
    case 22:
        return (void*)"Belt Show";
    case 23:
        return (void*)"Belt 1";
    case 24:
        return (void*)"Belt 2";
    case 25:
        return (void*)"Belt 3";
    case 26:
        return (void*)"Belt 4";
    case 27:
        return (void*)"Say 1";
    case 28:
        return (void*)"Say 2";
    case 29:
        return (void*)"Say 3";
    case 30:
        return (void*)"Say 4";
    case 31:
        return (void*)"Say 5";
    case 32:
        return (void*)"Say 6";
    case 33:
        return (void*)"Say 7";
    case 55:
        return (void*)"Say 8";
    case 34:
        return (void*)"Run";
    case 35:
        return (void*)"Run Lock";
    case 36:
        return (void*)"Stand Still";
    case 37:
        return (void*)"Show Items";
    case 38:
        return (void*)"Clear Screen";
    case 39:
        return (void*)"Select Previous Skill";
    case 40:
        return (void*)"Select Next Skill";
    case 41:
        return (void*)"Clear Messages";
    case 42:
        return (void*)"Screenshot";
    case 43:
        return (void*)"Toggle Hireling Portraits";
    case 44:
        return (void*)"Swap Weapons";
    case 54:
        return (void*)"Hireling Screen";
    case 57:
        return (void*)"Zoom";
    case 58:
        return (void*)"Toggle Renderer";
    case 59:
        return (void*)"Force Move";
    case 60:
        return (void*)"Inventory and Cube";
    case 61:
        return (void*)"Cycle Left";
    case 62:
        return (void*)"Cycle Right";
    case 63:
        return (void*)"Move Up";
    case 64:
        return (void*)"Move Right";
    case 65:
        return (void*)"Move Down";
    case 66:
        return (void*)"Move Left";
    case 67:
        return (void*)"Show Items (Unfiltered)";
    case 68:
        return (void*)"Loot Filter";
    }
#line 1912 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
    D2_ASSERT_ARGS(nArg1 < 0 || nArg1 >= 69, "binding < 0 || binding >= NUM_CMD", "\"A changeable binding is not accounted for!\"", sub_00000001404DBD50, "A changeable binding is not accounted for!", nArg1);
    return nullptr;
}
