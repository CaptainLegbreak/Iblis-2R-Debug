// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145798FF0;
struct Object_145798FF0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000145798FF0
void* sub_0000000145798FF0(Object_145798FF0* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->nD0);
    return pArg2;
}
