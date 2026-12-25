// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451929B0;
struct Object_1451929B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014518EA50(void*);   // 0x000000014518EA50
void* sub_0000000145190D30(void*);   // 0x0000000145190D30
void* sub_0000000145192030(void*, void*);   // 0x0000000145192030

// 0x00000001451929B0
void* sub_00000001451929B0(Object_1451929B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n58;
    sub_0000000145192030(pLocal3, pArg5);
    sub_000000014518EA50(&pArg1->n68);
    InlineString16(&pArg1->n78);
    sub_0000000145190D30(&pArg1->nA0);
    return pArg1;
}
