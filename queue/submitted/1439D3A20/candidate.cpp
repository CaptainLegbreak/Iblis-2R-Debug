// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D3A20;
struct Object_1439D3A20
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3F];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3F];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x3F];
    unsigned char nCC;                      // 0xCC
    char _unk0xCD[0x3F];
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x3F];
    unsigned char n14C;                     // 0x14C
    char _unk0x14D[0x3F];
    unsigned char n18C;                     // 0x18C
    char _unk0x18D[0x3F];
    unsigned char n1CC;                     // 0x1CC
    char _unk0x1CD[0xB3];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x7];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x7];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1B];
    unsigned char n2AC;                     // 0x2AC
    unsigned char n2AD;                     // 0x2AD
    char _unk0x2AE[0xCE];
    unsigned char n37C;                     // 0x37C
    char _unk0x37D[0x3];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x43];
    float f3C4;                             // 0x3C4
    float f3C8;                             // 0x3C8
    float f3CC;                             // 0x3CC
    float f3D0;                             // 0x3D0
    float f3D4;                             // 0x3D4
    float f3D8;                             // 0x3D8
    float f3DC;                             // 0x3DC
    unsigned char n3E0;                     // 0x3E0
};

float sub_000000014087AE00(void*);   // 0x000000014087AE00
void* sub_00000001439D3C90(void*);   // 0x00000001439D3C90

// 0x00000001439D3A20
void* sub_00000001439D3A20(Object_1439D3A20* pArg1)
{
    sub_00000001439D3C90(&pArg1->n0C);
    sub_00000001439D3C90(&pArg1->n4C);
    sub_00000001439D3C90(&pArg1->n8C);
    sub_00000001439D3C90(&pArg1->nCC);
    sub_00000001439D3C90(&pArg1->n10C);
    sub_00000001439D3C90(&pArg1->n14C);
    sub_00000001439D3C90(&pArg1->n18C);
    sub_00000001439D3C90(&pArg1->n1CC);
    sub_000000014087AE00(&pArg1->n280);
    sub_000000014087AE00(&pArg1->n288);
    sub_000000014087AE00(&pArg1->n290);
    pArg1->n2AC = 0;
    pArg1->n2AD = 1;
    pArg1->n37C = 0;
    sub_00000001439D3C90(&pArg1->n380);
    pArg1->f3C4 = 0.0f;
    pArg1->f3C8 = 0.0f;
    pArg1->f3CC = 0.0f;
    pArg1->f3D0 = 0.0f;
    pArg1->f3D4 = 0.0f;
    pArg1->f3D8 = 0.0f;
    pArg1->f3DC = 1.0f;
    pArg1->n3E0 = 0;
    return pArg1;
}
