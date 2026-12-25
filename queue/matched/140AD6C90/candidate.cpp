// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140AD6C90;
struct Object_140AD6C90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13B];
    int n13C;                               // 0x13C
    int n140;                               // 0x140
    int n144;                               // 0x144
};

// 0x0000000140AD6C90
void sub_0000000140AD6C90(void* pArg1, int nArg2, int nArg3, int nArg4, Object_140AD6C90* pArg5)
{
    if (nArg2 >= 0)
        memcpy(&pArg5->n00, pArg1, (long long)(nArg2 + 1) << 2);
    pArg5->n13C = nArg2;
    pArg5->n140 = nArg3;
    pArg5->n144 = nArg4;
}
