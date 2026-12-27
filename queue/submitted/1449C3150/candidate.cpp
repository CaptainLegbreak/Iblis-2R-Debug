// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C3150;
struct Object_1449C3150
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x00000001449C3150
void* sub_00000001449C3150(Object_1449C3150* pArg1, void* x, int* y)
{
    Object_1449C3150* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, x);
    pArg1->n28 = *y;
    return pArg1;
}
