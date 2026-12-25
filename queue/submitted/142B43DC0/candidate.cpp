// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B43DC0;
struct Object_142B43DC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000142B43FD0(void*, void*);   // 0x0000000142B43FD0

// 0x0000000142B43DC0
unsigned char sub_0000000142B43DC0(Object_142B43DC0* pArg1, unsigned char nArg2)
{
    Object_142B43DC0* pLocal1 = pArg1;
    sub_0000000142B43FD0(pLocal1, &pArg1->n08);
    return 1;
}
