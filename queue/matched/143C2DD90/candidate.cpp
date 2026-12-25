// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C2DD90;
struct Object_143C2DD90
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void sub_0000000143C2D860(void*);   // 0x0000000143C2D860

// 0x0000000143C2DD90
void sub_0000000143C2DD90(Object_143C2DD90* pArg1, int nArg2)
{
    sub_0000000143C2D860(pArg1);
    pArg1->n58 = nArg2;
}
