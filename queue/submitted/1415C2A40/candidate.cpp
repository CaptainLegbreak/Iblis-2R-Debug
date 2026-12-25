// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415C2A40;
struct Object_1415C2A40_1;
struct Object_1415C2A40_2;
struct Object_1415C2A40_3;
struct Object_1415C2A40_3
{
    char _unk0x00[0x8];
};
struct Object_1415C2A40_2
{
    char _unk0x00[0x10];
};
struct Object_1415C2A40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x217];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x2F];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x2F];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x3];
    unsigned char n27C;                     // 0x27C
    char _unk0x27D[0x13];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x7];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0xF];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0xF];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                     // 0x2E0
};
#pragma pack(push, 1)
struct Object_1415C2A40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x217];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x2F];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x2F];
    int n278;                               // 0x278
    Object_1415C2A40_2 t27C;                // 0x27C
    char _unk0x28C[0x4];
    Object_1415C2A40_3 t290;                // 0x290
    unsigned char n298;                     // 0x298
    char _unk0x299[0x7];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0xF];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0xF];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                     // 0x2E0
};
#pragma pack(pop)

void* sub_00000001407ED930(void*);   // 0x00000001407ED930
void* sub_00000001415C0B40(void*);   // 0x00000001415C0B40
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C0B70(void*);   // 0x00000001415C0B70
void* sub_00000001415C0BB0(void*);   // 0x00000001415C0BB0
void* sub_00000001415C0BC0(void*);   // 0x00000001415C0BC0
void* sub_00000001415C2970(void*, void*);   // 0x00000001415C2970
void sub_00000001415C29B0(void*, void*);   // 0x00000001415C29B0
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70

// 0x00000001415C2A40
void* sub_00000001415C2A40(Object_1415C2A40* pArg1, Object_1415C2A40_1* pArg2)
{
    sub_00000001415C2970(&pArg1->n00, sub_00000001407ED930(&pArg2->n00));
    sub_00000001415C2C70(&pArg1->n218, sub_00000001415C0B60(&pArg2->n218));
    sub_00000001415C2C70(&pArg1->n248, sub_00000001415C0B60(&pArg2->n248));
    pArg1->n278 = *(int*)sub_00000001415C0BC0(&pArg2->n278);
    pArg1->t27C = *(Object_1415C2A40_2*)sub_00000001415C0B70(&pArg2->n27C);
    pArg1->t290 = *(Object_1415C2A40_3*)sub_00000001415C0B40(&pArg2->n290);
    pArg1->n298 = pArg2->n298;
    sub_00000001415C29B0(&pArg1->n2A0, sub_00000001415C0BB0(&pArg2->n2A0));
    sub_00000001415C29B0(&pArg1->n2B0, sub_00000001415C0BB0(&pArg2->n2B0));
    sub_00000001415C29B0(&pArg1->n2C0, sub_00000001415C0BB0(&pArg2->n2C0));
    sub_00000001415C29B0(&pArg1->n2D0, sub_00000001415C0BB0(&pArg2->n2D0));
    pArg1->n2E0 = pArg2->n2E0;
    return pArg1;
}
