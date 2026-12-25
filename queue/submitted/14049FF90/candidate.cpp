// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14049FF90;
struct UNIT;
struct Object_14049FF90
{
    char _unk0x00[0x10];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140A70CA0(void*, void*, void*);   // 0x0000000140A70CA0

// 0x000000014049FF90
int sub_000000014049FF90(void* pArg1, unsigned int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (nArg2 < 16 || !pLocal1)
        return 0;
    memset(pArg1, 255, 16);
    Object_14049FF90 tLocal2;
    sub_0000000140A70CA0(pLocal1, pArg1, &tLocal2);
    return 1;
}
