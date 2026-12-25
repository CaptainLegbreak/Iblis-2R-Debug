// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143620330;
struct Object_143620330
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                      // 0xA8
};

void sub_000000014361AD10(void*, int);   // 0x000000014361AD10

// 0x0000000143620330
void sub_0000000143620330(Object_143620330** pArg1)
{
    sub_000000014361AD10(&(*pArg1)->nA8, (*pArg1)->n38);
}
