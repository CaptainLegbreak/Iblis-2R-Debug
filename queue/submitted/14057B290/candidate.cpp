// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057B290;
struct Object_14057B290
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

void sub_000000014057B190(void*);   // 0x000000014057B190

// 0x000000014057B290
void sub_000000014057B290(Object_14057B290* pArg1, int nArg2)
{
    sub_000000014057B190(pArg1);
    pArg1->n1C = nArg2;
}
