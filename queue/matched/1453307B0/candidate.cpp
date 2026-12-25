// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453307B0;
struct Object_1453307B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    void* p68;                              // 0x68
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145330E20(void*, void*);   // 0x0000000145330E20

// 0x00000001453307B0
void* sub_00000001453307B0(Object_1453307B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void** pArg6)
{
    Object_1453307B0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    pArg1->p50 = pArg4;
    void* pLocal3 = &pArg1->n58;
    sub_0000000145330E20(pLocal3, pArg5);
    pArg1->p68 = *pArg6;
    return pArg1;
}
