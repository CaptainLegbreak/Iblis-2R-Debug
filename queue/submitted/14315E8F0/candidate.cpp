// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315E8F0;
struct Object_14315E8F0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};

float sub_000000014315EA50(void*, void*, float);   // 0x000000014315EA50

// 0x000000014315E8F0
float sub_000000014315E8F0(Object_14315E8F0* pArg1, void* pArg2, float fArg3)
{
    return sub_000000014315EA50(&pArg1->n1C, pArg2, fArg3);
}
