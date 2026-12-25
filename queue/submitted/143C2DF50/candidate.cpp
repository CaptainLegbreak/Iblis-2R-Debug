// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C2DF50;
struct Object_143C2DF50
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};

void sub_0000000143C2DA20(void*);   // 0x0000000143C2DA20

// 0x0000000143C2DF50
void sub_0000000143C2DF50(Object_143C2DF50* pArg1, int nArg2)
{
    sub_0000000143C2DA20(pArg1);
    pArg1->n5C = nArg2;
}
