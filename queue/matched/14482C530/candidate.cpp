// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482C530;
struct Object_14482C530
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void* sub_000000014482B840(void*, void*);   // 0x000000014482B840
void* sub_000000014482B920(void*, void*);   // 0x000000014482B920

// 0x000000014482C530
void* sub_000000014482C530(Object_14482C530* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_14482C530* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    pArg1->n50 = 0;
    pArg1->n54 = nArg4;
    void* pLocal3 = &pArg1->n58;
    sub_00000001403BECE0(pLocal3, 24, 1);
    pArg1->nF0 = 0;
    void* pLocal4 = &pArg1->nF8;
    sub_000000014482B840(pLocal4, pArg5);
    void* pLocal5 = &pArg1->n120;
    sub_000000014482B920(pLocal5, pArg6);
    return pArg1;
}
