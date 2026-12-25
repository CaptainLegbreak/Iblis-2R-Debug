// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C00110;
struct Object_143C00110
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};

void sub_0000000143BFFDD0(void*);   // 0x0000000143BFFDD0

// 0x0000000143C00110
void sub_0000000143C00110(Object_143C00110* pArg1, int nArg2)
{
    sub_0000000143BFFDD0(pArg1);
    pArg1->n7C = nArg2;
}
