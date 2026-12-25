// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C1B30;
struct Object_1430C1B30
{
    char _unk0x00[0x230];
    unsigned char n230;                     // 0x230
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001430C48D0(void*);   // 0x00000001430C48D0

// 0x00000001430C1B30
void* sub_00000001430C1B30(Object_1430C1B30* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, sub_00000001430C48D0(&pArg1->n230));
    return pArg2;
}
