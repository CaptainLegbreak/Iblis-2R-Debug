// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D66750;
struct Object_143D66750
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70

// 0x0000000143D66750
void* sub_0000000143D66750(Object_143D66750* pArg1, void* pArg2, void* pArg3)
{
    Object_143D66750* pLocal1 = pArg1;
    sub_00000001404AAC70(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    return pArg1;
}
