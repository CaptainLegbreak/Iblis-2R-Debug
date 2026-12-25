// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BF8B0;
struct Object_1412BF8B0_1;
struct Object_1412BF8B0_2;
struct Object_1412BF8B0_2
{
    char _unk0x00[0x10];
};
struct Object_1412BF8B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x287];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x287];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x287];
    unsigned char n798;                     // 0x798
    char _unk0x799[0x287];
    int nA20;                               // 0xA20
    int nA24;                               // 0xA24
    Object_1412BF8B0_2 tA28;                // 0xA28
    int nA38;                               // 0xA38
    int nA3C;                               // 0xA3C
    int nA40;                               // 0xA40
    float fA44;                             // 0xA44
    unsigned char nA48;                     // 0xA48
};
struct Object_1412BF8B0
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x287];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x287];
    unsigned char n798;                     // 0x798
    char _unk0x799[0x287];
    int nA20;                               // 0xA20
    int nA24;                               // 0xA24
    Object_1412BF8B0_2 tA28;                // 0xA28
    int nA38;                               // 0xA38
    int nA3C;                               // 0xA3C
    int nA40;                               // 0xA40
    float fA44;                             // 0xA44
    unsigned char nA48;                     // 0xA48
};

void* sub_00000001404EDC60(void*, void*);   // 0x00000001404EDC60
void* sub_00000001412BFC70(void*, void*);   // 0x00000001412BFC70

// 0x00000001412BF8B0
void* sub_00000001412BF8B0(Object_1412BF8B0* pArg1, Object_1412BF8B0_1* pArg2)
{
    Object_1412BF8B0* pLocal1 = pArg1;
    sub_00000001412BFC70(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n288;
    sub_00000001412BFC70(pLocal2, &pArg2->n288);
    void* pLocal3 = &pArg1->n510;
    sub_00000001412BFC70(pLocal3, &pArg2->n510);
    void* pLocal4 = &pArg1->n798;
    sub_00000001412BFC70(pLocal4, &pArg2->n798);
    pArg1->nA20 = pArg2->nA20;
    pArg1->nA24 = pArg2->nA24;
    pArg1->tA28 = pArg2->tA28;
    pArg1->nA38 = pArg2->nA38;
    pArg1->nA3C = pArg2->nA3C;
    pArg1->nA40 = pArg2->nA40;
    pArg1->fA44 = pArg2->fA44;
    void* pLocal5 = &pArg1->nA48;
    sub_00000001404EDC60(pLocal5, &pArg2->nA48);
    return pArg1;
}
