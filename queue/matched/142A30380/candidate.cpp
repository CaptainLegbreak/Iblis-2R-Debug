// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A30380;
struct Object_142A30380_1;
struct Object_142A319E0;
struct Object_142A30380_1
{
    void* p00;                              // 0x00
};
struct Object_142A30380
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x37];
    float f138;                             // 0x138
    float f13C;                             // 0x13C
    float f140;                             // 0x140
    float f144;                             // 0x144
    float f148;                             // 0x148
    float f14C;                             // 0x14C
    float f150;                             // 0x150
    float f154;                             // 0x154
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000142A319E0(Object_142A319E0*);   // 0x0000000142A319E0

// 0x0000000142A30380
void sub_0000000142A30380(Object_142A30380* pArg1)
{
    sub_0000000142A319E0((Object_142A319E0*)(&pArg1->n68));
    Object_142A30380_1 tLocal1 = {};
    pArg1->p28 = tLocal1.p00;
    sub_00000001403361E0(&pArg1->n30, (void*)56);
    sub_00000001403361E0(&pArg1->n90, (void*)56);
    sub_00000001403361E0(&pArg1->nC8, (void*)56);
    sub_00000001403361E0(&pArg1->n100, (void*)56);
    pArg1->f138 = 0.0f;
    pArg1->f13C = 0.0f;
    pArg1->f140 = 0.0f;
    pArg1->f144 = 0.0f;
    pArg1->f148 = 0.0f;
    pArg1->f14C = 0.0f;
    pArg1->f150 = 0.0f;
    pArg1->f154 = 0.0f;
}
