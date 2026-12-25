// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D9A20;
struct Object_1449D9A20
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0

// 0x00000001449D9A20
void sub_00000001449D9A20(Object_1449D9A20* pArg1)
{
    Object_1449D9A20* pLocal1 = pArg1;
    sub_0000000140C8D7C0(pLocal1, pArg1->n28);
}
