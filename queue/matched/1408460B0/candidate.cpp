// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140369580();   // 0x0000000140369580
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408460B0
bool sub_00000001408460B0(int nArg1)
{
    switch (nArg1)
    {
    case 30:
        return !sub_000000014036B040() && sub_00000001405111B0(UnitGetControl(sub_0000000140367E00()), 7, 0) != -1;
    case 21:
        return !sub_0000000140369580();
    }
    return true;
}
