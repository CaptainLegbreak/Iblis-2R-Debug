// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141575CB0;
struct Object_141575CB0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void sub_0000000141575900(void*);   // 0x0000000141575900
void sub_000000014157A3D0(void*);   // 0x000000014157A3D0

// 0x0000000141575CB0
void sub_0000000141575CB0(Object_141575CB0* pArg1)
{
    sub_000000014157A3D0(pArg1);
    sub_0000000141575900(&pArg1->nA0);
}
