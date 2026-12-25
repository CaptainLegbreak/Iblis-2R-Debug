// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B5160;
struct Object_1451B5160_1;
struct Object_1451B5160_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
};
struct Object_1451B5160
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001451B49B0(void*, void*);   // 0x00000001451B49B0
void* sub_00000001451B4A50(void*, void*);   // 0x00000001451B4A50
void* sub_00000001451B4B90(void*, void*);   // 0x00000001451B4B90
void* sub_00000001451B4C30(void*, void*);   // 0x00000001451B4C30

// 0x00000001451B5160
void* sub_00000001451B5160(Object_1451B5160* pArg1, Object_1451B5160_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_00000001451B49B0(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    sub_00000001451B49B0(pLocal3, &pArg2->n58);
    void* pLocal4 = &pArg1->n80;
    sub_00000001451B4B90(pLocal4, &pArg2->n80);
    void* pLocal5 = &pArg1->nA8;
    sub_00000001451B4C30(pLocal5, &pArg2->nA8);
    void* pLocal6 = &pArg1->nD0;
    sub_00000001451B4A50(pLocal6, &pArg2->nD0);
    void* pLocal7 = &pArg1->nF8;
    sub_00000001451B4A50(pLocal7, &pArg2->nF8);
    pArg1->n120 = pArg2->n120;
    return pArg1;
}
