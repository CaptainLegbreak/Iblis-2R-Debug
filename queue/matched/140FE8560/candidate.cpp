// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE8560;
struct Object_140FE8560
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x27];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
};

void* sub_0000000140FE7A80(void*, void*);   // 0x0000000140FE7A80
void* sub_0000000140FE7AC0(void*, void*);   // 0x0000000140FE7AC0
void* sub_0000000140FE7B00(void*, void*);   // 0x0000000140FE7B00
void* sub_0000000140FE7B40(void*, void*);   // 0x0000000140FE7B40

// 0x0000000140FE8560
void* sub_0000000140FE8560(Object_140FE8560* pArg1)
{
    Object_140FE8560* pLocal1 = pArg1;
    sub_0000000140FE7A80(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140FE7AC0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n50;
    sub_0000000140FE7A80(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n78;
    sub_0000000140FE7AC0(pLocal4, nullptr);
    void* pLocal5 = &pArg1->nA0;
    sub_0000000140FE7B00(pLocal5, nullptr);
    void* pLocal6 = &pArg1->nC8;
    sub_0000000140FE7AC0(pLocal6, nullptr);
    void* pLocal7 = &pArg1->nF0;
    sub_0000000140FE7B00(pLocal7, nullptr);
    void* pLocal8 = &pArg1->n118;
    sub_0000000140FE7AC0(pLocal8, nullptr);
    void* pLocal9 = &pArg1->n140;
    sub_0000000140FE7B00(pLocal9, nullptr);
    void* pLocal10 = &pArg1->n168;
    sub_0000000140FE7B00(pLocal10, nullptr);
    void* pLocal11 = &pArg1->n190;
    sub_0000000140FE7A80(pLocal11, nullptr);
    void* pLocal12 = &pArg1->n1B8;
    sub_0000000140FE7B40(pLocal12, nullptr);
    return pArg1;
}
