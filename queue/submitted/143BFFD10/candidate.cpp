// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFFD10;
struct Object_143BFFD10
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

// 0x0000000143BFFD10
void sub_0000000143BFFD10(Object_143BFFD10* pArg1)
{
    pArg1->an10[0] |= 0x80000;
}
