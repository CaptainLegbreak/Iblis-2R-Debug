// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140895040;
struct Object_140895040
{
    char _unk0x00[0x194];
    int n194;                               // 0x194
};

void sub_0000000140894060(void*, int);   // 0x0000000140894060
void sub_00000001415B8C00(void*);   // 0x00000001415B8C00

// 0x0000000140895040
void sub_0000000140895040(Object_140895040* pArg1)
{
    sub_0000000140894060(pArg1, pArg1->n194);
    sub_00000001415B8C00(pArg1);
}
