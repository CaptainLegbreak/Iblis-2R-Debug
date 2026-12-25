// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1436244D0 Object_1436244D0;
typedef struct Object_1436244D0_1 Object_1436244D0_1;
struct Object_1436244D0_1
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
    double d10;                             // 0x10
    double d18;                             // 0x18
    double d20;                             // 0x20
};
struct Object_1436244D0
{
    char _unk0x00[0x10];
    double d10;                             // 0x10
    double d18;                             // 0x18
    double d20;                             // 0x20
    double d28;                             // 0x28
};

// 0x00000001436244D0
bool sub_00000001436244D0(Object_1436244D0* pArg1, Object_1436244D0_1* pArg2)
{
    unsigned char nLocal1 = pArg1->d28 != pArg2->d20;
    nLocal1 |= pArg1->d10 != pArg2->d08 ? 1 : 0;
    nLocal1 |= pArg1->d18 != pArg2->d10 ? 1 : 0;
    nLocal1 |= pArg1->d20 != pArg2->d18 ? 1 : 0;
    return *(bool*)&nLocal1;
}
