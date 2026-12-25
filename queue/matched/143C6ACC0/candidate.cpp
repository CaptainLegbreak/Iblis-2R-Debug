// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6ACC0;
struct Object_143C6ACC0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000143C6ACC0
void* sub_0000000143C6ACC0(Object_143C6ACC0* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_143C6ACC0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    pArg1->n50 = nArg4;
    pArg1->p58 = pArg5;
    pArg1->p60 = pArg6;
    return pArg1;
}
