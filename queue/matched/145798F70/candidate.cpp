// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145798F70;
struct Object_145798F70
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000145798F70
void* sub_0000000145798F70(Object_145798F70* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->nA8);
    return pArg2;
}
