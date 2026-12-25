// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D66270;
struct Object_143D66270_1;
struct Object_143D66270_1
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
struct Object_143D66270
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

// 0x0000000143D66270
void* sub_0000000143D66270(Object_143D66270* pArg1, Object_143D66270_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    pArg1->n30 = pArg2->n30;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140600EA0(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n68;
    D2Value1414FAA90Strc(pLocal3, &pArg2->n68);
    return pArg1;
}
