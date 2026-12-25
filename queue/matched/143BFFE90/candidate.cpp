// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFFE90;
struct Object_143BFFE90
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

void sub_0000000143BFFB50(void*);   // 0x0000000143BFFB50

// 0x0000000143BFFE90
void sub_0000000143BFFE90(Object_143BFFE90* pArg1, int nArg2)
{
    sub_0000000143BFFB50(pArg1);
    pArg1->n78 = nArg2;
}
