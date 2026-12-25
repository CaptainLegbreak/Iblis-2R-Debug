// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFFE50;
struct Object_143BFFE50
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
};

void sub_0000000143BFFB10(void*);   // 0x0000000143BFFB10

// 0x0000000143BFFE50
void sub_0000000143BFFE50(Object_143BFFE50* pArg1, int nArg2)
{
    sub_0000000143BFFB10(pArg1);
    pArg1->n70 = nArg2;
}
