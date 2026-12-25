// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145051570;
struct Object_145051570
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145051300(void*, void*);   // 0x0000000145051300
void sub_0000000145051870(void*);   // 0x0000000145051870

// 0x0000000145051570
void* sub_0000000145051570(Object_145051570* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_145051570* pLocal1 = pArg1;
    sub_0000000145051300(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n50;
    D2Value1414FAA90Strc(pLocal3, pArg4);
    void* pLocal4 = &pArg1->n78;
    D2Value1414FAA90Strc(pLocal4, pArg5);
    sub_0000000145051870(pArg2);
    return pArg1;
}
