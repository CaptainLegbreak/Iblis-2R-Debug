// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145798F30;
struct Object_145798F30
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000145798F30
void* sub_0000000145798F30(Object_145798F30* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n80);
    return pArg2;
}
