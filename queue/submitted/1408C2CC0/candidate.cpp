// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C2CC0;
struct Object_1408C2CC0
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x00000001408C2CC0
void* sub_00000001408C2CC0(Object_1408C2CC0* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n108);
    return pArg2;
}
