// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169F850;
struct Object_14169F850
{
    char _unk0x00[0x818];
    unsigned char n818;                     // 0x818
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001407447A0(void*);   // 0x00000001407447A0

// 0x000000014169F850
void* sub_000000014169F850(Object_14169F850* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, sub_00000001407447A0(&pArg1->n818));
    return pArg2;
}
