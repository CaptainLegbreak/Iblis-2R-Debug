// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A054E0;
struct Object_141A054E0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};

extern char g_0000000149A445D0[];   // 0x0000000149A445D0
void sub_0000000141A04BC0(void*, void*, void*, void*, void*);   // 0x0000000141A04BC0

// 0x0000000141A054E0
void sub_0000000141A054E0(Object_141A054E0** pArg1, ...)
{
    sub_0000000141A04BC0(g_0000000149A445D0, (void*)"Function has wrong number of parameters!", &(*pArg1)->n04, &(*pArg1)->n0C, &(*pArg1)->n08);
}
