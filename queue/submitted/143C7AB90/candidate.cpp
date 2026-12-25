// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7AB90;
struct Object_143C7AB90_1;
struct Object_143C7AB90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};
struct Object_143C7AB90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void* sub_0000000140600EA0(void*, void*);   // 0x0000000140600EA0
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void* sub_00000001419F7620(void*, void*);   // 0x00000001419F7620

// 0x0000000143C7AB90
void* sub_0000000143C7AB90(Object_143C7AB90* pArg1, Object_143C7AB90_1* pArg2)
{
    Object_143C7AB90* pLocal1 = pArg1;
    sub_00000001419F7620(pLocal1, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    void* pLocal2 = &pArg1->n10;
    sub_00000001404AAC70(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n40;
    D2Value1414FAA90Strc(pLocal3, &pArg2->n40);
    void* pLocal4 = &pArg1->n68;
    sub_0000000140600FA0(pLocal4, &pArg2->n68);
    void* pLocal5 = &pArg1->n78;
    sub_0000000140600EA0(pLocal5, &pArg2->n78);
    void* pLocal6 = &pArg1->nA8;
    sub_0000000140600FA0(pLocal6, &pArg2->nA8);
    void* pLocal7 = &pArg1->nB8;
    sub_0000000140600FA0(pLocal7, &pArg2->nB8);
    void* pLocal8 = &pArg1->nC8;
    sub_0000000140600FA0(pLocal8, &pArg2->nC8);
    void* pLocal9 = &pArg1->nD8;
    sub_0000000140600FA0(pLocal9, &pArg2->nD8);
    return pArg1;
}
