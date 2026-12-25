// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405EF210;
struct Object_1405EF210
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
};

void* sub_00000001405EF210(Object_1405EF210*, void*);   // 0x00000001405EF210
void* sub_00000001405EF290(void*, void*);   // 0x00000001405EF290
void* sub_00000001405EF2D0(void*, void*);   // 0x00000001405EF2D0

// 0x00000001405E9680
void* sub_00000001405E9680(void* pArg1, Object_1405EF210* pArg2)
{
    Object_1405EF210* pLocal1 = pArg2;
    float fLocal2 = 0.0f;
    sub_00000001405EF210(pLocal1, &fLocal2);
    void* pLocal3 = &pArg2->n30;
    int nLocal4 = 0;
    sub_00000001405EF290(pLocal3, &nLocal4);
    Object_1405EF210* pLocal5 = (Object_1405EF210*)(&pArg2->n60);
    float fLocal6 = 35.0f;
    sub_00000001405EF210(pLocal5, &fLocal6);
    void* pLocal7 = &pArg2->n90;
    int nLocal8 = 0;
    sub_00000001405EF290(pLocal7, &nLocal8);
    Object_1405EF210* pLocal9 = (Object_1405EF210*)(&pArg2->nC0);
    float fLocal10 = 0.5f;
    sub_00000001405EF210(pLocal9, &fLocal10);
    void* pLocal11 = &pArg2->nF0;
    int nLocal12 = 0;
    return sub_00000001405EF2D0(pLocal11, &nLocal12);
}
