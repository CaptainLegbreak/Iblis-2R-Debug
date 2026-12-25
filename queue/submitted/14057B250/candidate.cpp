// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057B250;
struct Object_14057B250
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};

void sub_000000014057B150(void*);   // 0x000000014057B150

// 0x000000014057B250
void sub_000000014057B250(Object_14057B250* pArg1, int nArg2)
{
    sub_000000014057B150(pArg1);
    pArg1->n24 = nArg2;
}
