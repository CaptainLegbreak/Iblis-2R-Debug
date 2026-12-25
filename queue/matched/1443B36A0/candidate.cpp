// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B36A0;
struct Object_1443B36A0_1;
struct Object_1443B36A0_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_1443B36A0
{
    char _unk0x00[0xF00];
    Object_1443B36A0_1* pF00;               // 0xF00
    char _unk0xF08[0x48];
    unsigned char* pF50;                    // 0xF50
    unsigned char* pF58;                    // 0xF58
};

// 0x00000001443B36A0
void sub_00000001443B36A0(Object_1443B36A0* pArg1)
{
    unsigned char* pLocal1 = pArg1->pF50;
    unsigned char* pLocal2 = pArg1->pF58;
    memset(pLocal1, 0, 8);
    memset(pLocal2, 0, 8);
    if (!pArg1->pF00->n03)
    {
        pLocal2[8] = 0;
        pLocal1[8] = 0;
    }
}
