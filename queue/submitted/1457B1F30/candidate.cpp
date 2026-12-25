// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B1F30;
struct Object_1457B1F30_1;
struct Object_1457B1F30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    int nA0;                                // 0xA0
    unsigned char nA4;                      // 0xA4
    unsigned char nA5;                      // 0xA5
    char _unk0xA6[0x2];
    unsigned char nA8;                      // 0xA8
};
struct Object_1457B1F30
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    int nA0;                                // 0xA0
    unsigned char nA4;                      // 0xA4
    unsigned char nA5;                      // 0xA5
    char _unk0xA6[0x2];
    unsigned char nA8;                      // 0xA8
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001457B1E00(void*, void*);   // 0x00000001457B1E00

// 0x00000001457B1F30
void* sub_00000001457B1F30(Object_1457B1F30* pArg1, Object_1457B1F30_1* pArg2)
{
    Object_1457B1F30* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    sub_00000001457B1E00(pLocal3, &pArg2->n58);
    void* pLocal4 = &pArg1->n78;
    D2Value1414FAA90Strc(pLocal4, &pArg2->n78);
    pArg1->nA0 = pArg2->nA0;
    pArg1->nA4 = pArg2->nA4;
    pArg1->nA5 = pArg2->nA5;
    void* pLocal5 = &pArg1->nA8;
    D2Value1414FAA90Strc(pLocal5, &pArg2->nA8);
    return pArg1;
}
