// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404A0020;
struct UNIT;
struct Object_1404A0020
{
    char _unk0x00[0x10];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140A70CA0(void*, void*, void*);   // 0x0000000140A70CA0

// 0x00000001404A0020
int sub_00000001404A0020(void* pArg1, unsigned int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (nArg2 < 16 || !pLocal1)
        return 0;
    memset(pArg1, 255, 16);
    Object_1404A0020 tLocal2;
    sub_0000000140A70CA0(pLocal1, &tLocal2, pArg1);
    return 1;
}
