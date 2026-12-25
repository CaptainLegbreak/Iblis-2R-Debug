// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498E420;
struct Object_14498E420
{
    char _unk0x00[0x258];
    unsigned char n258;                     // 0x258
};

void* sub_000000014496DFD0(void*);   // 0x000000014496DFD0
void* sub_0000000144980B80(void*, void*, void*);   // 0x0000000144980B80
// iblis: differs its result is used here

// 0x000000014498E420
void* sub_000000014498E420(Object_14498E420* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n258;
    sub_0000000144980B80(pLocal1, pArg2, sub_000000014496DFD0(pArg3));
    return pArg2;
}
