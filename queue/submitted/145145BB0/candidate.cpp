// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145145BB0;
struct Object_145145BB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145146E00(void*, void*);   // 0x0000000145146E00

// 0x0000000145145BB0
void* sub_0000000145145BB0(Object_145145BB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145145BB0* pLocal1 = pArg1;
    sub_0000000145146E00(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    pArg1->p38 = pArg4;
    return pArg1;
}
