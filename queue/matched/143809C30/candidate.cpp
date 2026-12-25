// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143809C30;
struct Object_143809C30
{
    char _unk0x00[0x50];
    unsigned char* p50;                     // 0x50
    char _unk0x58[0x1C];
    int n74;                                // 0x74
    char _unk0x78[0x208];
    unsigned int n280;                      // 0x280
    int n284;                               // 0x284
};

// 0x0000000143809C30
void sub_0000000143809C30(Object_143809C30* pArg1)
{
    while (pArg1->n284 > 0)
    {
        pArg1->p50[pArg1->n74] = (unsigned char)(pArg1->n280 >> 24);
        ++pArg1->n74;
        pArg1->n280 <<= 8;
        pArg1->n284 -= 8;
    }
}
