// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A188C0;
struct Object_141A188C0_1;
struct Object_141A188C0_1
{
    char _unk0x00[0x28];
};
struct Object_141A188C0
{
    char _unk0x00[0x30];
    Object_141A188C0_1 t30;                 // 0x30
};

// 0x0000000141A188C0
void sub_0000000141A188C0(Object_141A188C0* pArg1, Object_141A188C0_1* pArg2)
{
    pArg1->t30 = *pArg2;
}
