// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0D020;
struct Object_144F0D020_1;
struct Object_144F0D020_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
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
    char _unk0x121[0x7];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
};
struct Object_144F0D020
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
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
    char _unk0x121[0x7];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000144F0CF30(void*, void*);   // 0x0000000144F0CF30
void* sub_0000000144F0CF80(void*, void*);   // 0x0000000144F0CF80

// 0x0000000144F0D020
void* sub_0000000144F0D020(Object_144F0D020* pArg1, Object_144F0D020_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144F0CF30(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144F0CF80(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    D2Value1414FAA90Strc(pLocal3, &pArg2->n58);
    void* pLocal4 = &pArg1->n80;
    D2Value1414FAA90Strc(pLocal4, &pArg2->n80);
    void* pLocal5 = &pArg1->nA8;
    D2Value1414FAA90Strc(pLocal5, &pArg2->nA8);
    void* pLocal6 = &pArg1->nD0;
    D2Value1414FAA90Strc(pLocal6, &pArg2->nD0);
    void* pLocal7 = &pArg1->nF8;
    D2Value1414FAA90Strc(pLocal7, &pArg2->nF8);
    pArg1->n120 = pArg2->n120;
    void* pLocal8 = &pArg1->n128;
    sub_0000000140344E70(pLocal8, &pArg2->n128);
    void* pLocal9 = &pArg1->n130;
    sub_0000000140344E70(pLocal9, &pArg2->n130);
    return pArg1;
}
