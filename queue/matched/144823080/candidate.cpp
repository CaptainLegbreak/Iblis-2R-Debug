// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144823080;
struct Object_144823080
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    int n60;                                // 0x60
    int n64;                                // 0x64
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000144823080
void* sub_0000000144823080(Object_144823080* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_144823080* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->n60 = 5;
    pArg1->n64 = nArg2;
    return pArg1;
}
