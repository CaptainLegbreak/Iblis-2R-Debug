// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057B1D0;
struct Object_14057B1D0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void sub_000000014057B0D0(void*);   // 0x000000014057B0D0

// 0x000000014057B1D0
void sub_000000014057B1D0(Object_14057B1D0* pArg1, int nArg2)
{
    sub_000000014057B0D0(pArg1);
    pArg1->n18 = nArg2;
}
