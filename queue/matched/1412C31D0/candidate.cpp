// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1412C31D0;
struct Object_1412C31D0_1;
struct Object_1412C31D0_2;
struct Object_1412C31D0_3;
struct Object_1412C31D0_4;
struct Object_1412C31D0_5;
struct Object_1412C31D0_5
{
    char _unk0x00[0x8];
};
struct Object_1412C31D0_4
{
    char _unk0x00[0x84];
};
struct Object_1412C31D0_3
{
    char _unk0x00[0x10];
};
struct Object_1412C31D0_2
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1412C31D0_1
{
    int n00;                                // 0x00
    Object_1412C31D0_2 t04;                 // 0x04
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char n22;                      // 0x22
    unsigned char n23;                      // 0x23
    Object_1412C31D0_3 t24;                 // 0x24
    Object_1412C31D0_4 t34;                 // 0x34
    Object_1412C31D0_5 tB8;                 // 0xB8
    float fC0;                              // 0xC0
    char _unk0xC4[0x4];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    int nD8;                                // 0xD8
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1412C31D0
{
    int n00;                                // 0x00
    Object_1412C31D0_2 t04;                 // 0x04
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char n22;                      // 0x22
    unsigned char n23;                      // 0x23
    Object_1412C31D0_3 t24;                 // 0x24
    Object_1412C31D0_4 t34;                 // 0x34
    Object_1412C31D0_5 tB8;                 // 0xB8
    float fC0;                              // 0xC0
    char _unk0xC4[0x4];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    int nD8;                                // 0xD8
};
#pragma pack(pop)

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_000000014101AF80(void*, void*);   // 0x000000014101AF80

// 0x00000001412C31D0
void* sub_00000001412C31D0(Object_1412C31D0* pArg1, Object_1412C31D0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t04 = pArg2->t04;
    Object_140384120* pLocal1 = (Object_140384120*)(&pArg1->n10);
    Handle_141293D00(pLocal1, (Object_140384120_1*)(&pArg2->n10));
    pArg1->n20 = pArg2->n20;
    pArg1->n21 = pArg2->n21;
    pArg1->n22 = pArg2->n22;
    pArg1->n23 = pArg2->n23;
    pArg1->t24 = pArg2->t24;
    pArg1->t34 = pArg2->t34;
    pArg1->tB8 = pArg2->tB8;
    pArg1->fC0 = pArg2->fC0;
    void* pLocal2 = &pArg1->nC8;
    sub_000000014101AF80(pLocal2, &pArg2->nC8);
    pArg1->nD8 = pArg2->nD8;
    return pArg1;
}
