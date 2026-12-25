// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BCEBD0;
struct Object_143BCEBD0_1;
struct Object_143BCEBD0_1
{
    char _unk0x00[0x50];
    Object_143BCEBD0* p50;                  // 0x50
};
struct Object_143BCEBD0
{
    char _unk0x00[0x88];
};

// 0x0000000143BCEBD0
void* sub_0000000143BCEBD0(Object_143BCEBD0_1* pArg1, int nArg2)
{
    return &pArg1->p50[nArg2];
}
