// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143739FB0;
struct Object_143739FB0_1;
struct Object_143739FB0_1
{
    char _unk0x00[0x1D4];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x270];
    int n448;                               // 0x448
};
struct Object_143739FB0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50

// 0x0000000143739FB0
bool sub_0000000143739FB0(Object_143739FB0_1* pArg1, Object_143739FB0* pArg2)
{
    return sub_000000014372DF50(&pArg2->n06) + pArg1->n448 >= pArg1->n1D4;
}
