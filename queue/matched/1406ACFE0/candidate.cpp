// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1406ACFE0;
struct Object_1406ACFE0_1;
struct Object_1406ACFE0_1
{
    char _unk0x00[0x19];
};
struct Object_1406ACFE0
{
    char _unk0x00[0x19];
};

// 0x00000001406ACFE0
void* sub_00000001406ACFE0(Object_1406ACFE0* pArg1, Object_1406ACFE0* pArg2, Object_1406ACFE0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 25);
    return &pArg3[nLocal1];
}
