// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6AD50;
struct Object_143C6AD50_1;
struct Object_143C6AD50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
};
struct Object_143C6AD50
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

// 0x0000000143C6AD50
void* sub_0000000143C6AD50(Object_143C6AD50* pArg1, Object_143C6AD50_1* pArg2)
{
    Object_143C6AD50* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n28);
    pArg1->n50 = pArg2->n50;
    pArg1->p58 = pArg2->p58;
    pArg1->p60 = pArg2->p60;
    return pArg1;
}
