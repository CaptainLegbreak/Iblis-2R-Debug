// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144853190;
struct Object_144853190_1;
struct Object_144853190_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    int n60;                                // 0x60
    int n64;                                // 0x64
};
struct Object_144853190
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

// 0x0000000144853190
void* sub_0000000144853190(Object_144853190* pArg1, Object_144853190_1* pArg2)
{
    Object_144853190* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n28);
    pArg1->p50 = pArg2->p50;
    pArg1->p58 = pArg2->p58;
    pArg1->n60 = pArg2->n60;
    pArg1->n64 = pArg2->n64;
    return pArg1;
}
