// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416ACB40;
struct Object_1416ACB40
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
};

void sub_00000001416AD690(void*);   // 0x00000001416AD690

// 0x00000001416ACB40
void sub_00000001416ACB40(Object_1416ACB40* pArg1, int nArg2)
{
    pArg1->nB88 = nArg2 % 3;
    sub_00000001416AD690(pArg1);
}
