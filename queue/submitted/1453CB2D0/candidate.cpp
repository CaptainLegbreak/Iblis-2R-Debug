// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453CB2D0;
struct String_1400357E0;
struct Object_1453CB2D0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
};

String_1400357E0 const& GetEmptyString();   // 0x0000000143BCD9C0

// 0x00000001453CB2D0
void* sub_00000001453CB2D0(Object_1453CB2D0* pArg1)
{
    &GetEmptyString();
    pArg1->n34 = 0;
    return memset(&pArg1->n30, 0, 4);
}
