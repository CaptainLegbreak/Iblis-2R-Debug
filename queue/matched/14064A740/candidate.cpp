// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

float sub_0000000140369130();   // 0x0000000140369130
void sub_00000001409F97A0(UNIT*, float);   // 0x00000001409F97A0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064A740
void sub_000000014064A740(UNIT* ptUnit)
{
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    D2_ASSERT(ptUnit);
    switch ((unsigned int)ptUnit->dwAnimMode)
    {
    case 5:
        if (!sub_00000001409FB4E0(ptUnit))
            sub_00000001409F97A0(ptUnit, sub_0000000140369130());
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 934), 0));
    }
}
