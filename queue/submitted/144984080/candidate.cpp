// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144984080;
struct Object_144984080
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void sub_0000000144984040(void*);   // 0x0000000144984040

// 0x0000000144984080
void sub_0000000144984080(Object_144984080* pArg1)
{
    pArg1->n18 = 0;
    sub_0000000144984040(pArg1);
}
