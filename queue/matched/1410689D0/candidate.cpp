// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410689D0;
struct Object_1410689D0_1;
struct Object_1410689D0_2;
struct Object_1410689D0_3;
struct Object_1410689D0_3
{
    char _unk0x00[0x8];
};
struct Object_1410689D0_2
{
    char _unk0x00[0x10];
};
struct Object_1410689D0_1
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
    Object_1410689D0_2 tA28;                // 0xA28
    int nA38;                               // 0xA38
    int nA3C;                               // 0xA3C
    int nA40;                               // 0xA40
    float fA44;                             // 0xA44
    Object_1410689D0_3 tA48;                // 0xA48
};
struct Object_1410689D0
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
    Object_1410689D0_2 tA28;                // 0xA28
    int nA38;                               // 0xA38
    int nA3C;                               // 0xA3C
    int nA40;                               // 0xA40
    float fA44;                             // 0xA44
    Object_1410689D0_3 tA48;                // 0xA48
};

void* sub_0000000141068B70(void*, void*);   // 0x0000000141068B70

// 0x00000001410689D0
void* sub_00000001410689D0(Object_1410689D0* pArg1, Object_1410689D0_1* pArg2)
{
    sub_0000000141068B70(&pArg1->n00, &pArg2->n00);
    sub_0000000141068B70(&pArg1->n288, &pArg2->n288);
    sub_0000000141068B70(&pArg1->n510, &pArg2->n510);
    sub_0000000141068B70(&pArg1->n798, &pArg2->n798);
    pArg1->nA20 = pArg2->nA20;
    pArg1->nA24 = pArg2->nA24;
    pArg1->tA28 = pArg2->tA28;
    pArg1->nA38 = pArg2->nA38;
    pArg1->nA3C = pArg2->nA3C;
    pArg1->nA40 = pArg2->nA40;
    pArg1->fA44 = pArg2->fA44;
    pArg1->tA48 = pArg2->tA48;
    return pArg1;
}
