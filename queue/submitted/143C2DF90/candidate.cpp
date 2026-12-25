// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C2DF90;
struct Object_143C2DF90
{
    char _unk0x00[0x64];
    int n64;                                // 0x64
};

void sub_0000000143C2DA60(void*);   // 0x0000000143C2DA60

// 0x0000000143C2DF90
void sub_0000000143C2DF90(Object_143C2DF90* pArg1, int nArg2)
{
    sub_0000000143C2DA60(pArg1);
    pArg1->n64 = nArg2;
}
