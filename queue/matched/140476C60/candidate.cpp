// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140476C60;
struct Object_140476C60_1;
struct Object_140476C60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    int n104;                               // 0x104
};
struct Object_140476C60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    int n104;                               // 0x104
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140476530(void*, void*);   // 0x0000000140476530
void* sub_00000001404765F0(void*, void*);   // 0x00000001404765F0
void* sub_00000001404766B0(void*, void*);   // 0x00000001404766B0
void* sub_0000000140476770(void*, void*);   // 0x0000000140476770

// 0x0000000140476C60
void* sub_0000000140476C60(Object_140476C60* pArg1, Object_140476C60_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, &pArg2->n08);
    pArg1->n30 = pArg2->n30;
    void* pLocal2 = &pArg1->n38;
    sub_00000001404765F0(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n58;
    sub_0000000140476770(pLocal3, &pArg2->n58);
    void* pLocal4 = &pArg1->n78;
    sub_0000000140476530(pLocal4, &pArg2->n78);
    void* pLocal5 = &pArg1->n98;
    sub_00000001404766B0(pLocal5, &pArg2->n98);
    pArg1->nB8 = pArg2->nB8;
    void* pLocal6 = &pArg1->nC0;
    sub_0000000140476770(pLocal6, &pArg2->nC0);
    void* pLocal7 = &pArg1->nE0;
    sub_0000000140476530(pLocal7, &pArg2->nE0);
    pArg1->n100 = pArg2->n100;
    pArg1->n104 = pArg2->n104;
    return pArg1;
}
