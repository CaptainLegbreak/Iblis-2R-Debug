// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429C2CE0;
struct Object_1429C2CE0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x20];
    unsigned char n39;                      // 0x39
    unsigned char n3A;                      // 0x3A
};

// 0x00000001429C2CE0
void sub_00000001429C2CE0(Object_1429C2CE0* pArg1)
{
    pArg1->n10 = 0;
    pArg1->n0C = 0;
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    memset(&pArg1->n18, 0, 33);
    pArg1->n14 = -1;
    pArg1->n3A = 0;
    pArg1->n39 = 0;
}
