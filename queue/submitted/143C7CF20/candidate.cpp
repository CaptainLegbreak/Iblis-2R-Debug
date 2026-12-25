// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7CF20;
struct Object_143C7CF20_1;
struct Object_143C7CF20_2;
struct Object_143C7CF20_2
{
    char _unk0x00[0x8];
};
struct Object_143C7CF20_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    Object_143C7CF20_2 tE0;                 // 0xE0
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
};
struct Object_143C7CF20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    Object_143C7CF20_2 tE0;                 // 0xE0
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void* sub_0000000143C7D030(void*, void*);   // 0x0000000143C7D030

// 0x0000000143C7CF20
void* sub_0000000143C7CF20(Object_143C7CF20* pArg1, Object_143C7CF20_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_00000001415C2CC0(&pArg1->n08, &pArg2->n08);
    sub_0000000143C7D030(&pArg1->n38, &pArg2->n38);
    sub_0000000143C7D030(&pArg1->n78, &pArg2->n78);
    Erase(&pArg1->nB8, &pArg2->nB8);
    pArg1->tE0 = pArg2->tE0;
    pArg1->nE8 = pArg2->nE8;
    pArg1->nE9 = pArg2->nE9;
    return pArg1;
}
