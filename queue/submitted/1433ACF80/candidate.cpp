// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433ACF80;
struct Object_1433ACF80_1;
struct Object_1433ACF80_2;
struct Object_1433ACF80_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
};
struct Object_1433ACF80_1
{
    void* _unk0x00[2];
};
struct Object_1433ACF80
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x20];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_00000001433B4100(void*, void*);   // 0x00000001433B4100
void sub_00000001433B4230(void*, void*);   // 0x00000001433B4230
void sub_00000001433B45C0(void*, void*);   // 0x00000001433B45C0

// 0x00000001433ACF80
void sub_00000001433ACF80(Object_1433ACF80_2* pArg1, Object_1433ACF80* pArg2)
{
    Object_1433ACF80* pLocal1 = pArg2;
    Object_1433ACF80_1 tLocal2;
    sub_0000000140A26B90(&tLocal2, &pArg1->n28);
    void* pLocal3 = pLocal1->p30;
    sub_00000001433B4100(&pArg1->n58, &pLocal3);
    sub_00000001433B4230(&pArg1->n88, &pLocal1);
    sub_00000001433B45C0(&pArg1->n70, &pLocal1->n58);
    sub_0000000140A26BD0(&tLocal2);
}
