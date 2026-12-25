// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D66410;
struct Object_143D66410
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140600EA0(void*, void*);   // 0x0000000140600EA0

// 0x0000000143D66410
void* sub_0000000143D66410(Object_143D66410* pArg1, void* pArg2, void* pArg3, int* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->n30 = *pArg4;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140600EA0(pLocal2, pArg5);
    void* pLocal3 = &pArg1->n68;
    D2Value1414FAA90Strc(pLocal3, pArg6);
    return pArg1;
}
