// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB6EC0;
struct Object_140FB6EC0
{
    char _unk0x00[0x2B4];
    int n2B4;                               // 0x2B4
};

void sub_00000001415F2180(void*);   // 0x00000001415F2180

// 0x0000000140FB6EC0
void sub_0000000140FB6EC0(Object_140FB6EC0* pArg1)
{
    pArg1->n2B4 = 0;
    sub_00000001415F2180(pArg1);
}
