// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140880620;
struct Object_140880620
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000140880620
void* sub_0000000140880620(Object_140880620* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n10);
    return pArg2;
}
