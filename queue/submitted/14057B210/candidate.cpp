// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057B210;
struct Object_14057B210
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

void sub_000000014057B110(void*);   // 0x000000014057B110

// 0x000000014057B210
void sub_000000014057B210(Object_14057B210* pArg1, int nArg2)
{
    sub_000000014057B110(pArg1);
    pArg1->n20 = nArg2;
}
