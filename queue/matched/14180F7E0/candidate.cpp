// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418B0100;
struct Object_14180F7E0;
struct Object_14180F7E0
{
    char _unk0x00[0x128];
    float f128;                         // 0x128
    char _unk0x12C[0x4];
    float f130;                         // 0x130
    char _unk0x134[0x4];
    float f138;                         // 0x138
    char _unk0x13C[0x4];
    float f140;                         // 0x140
    char _unk0x144[0x44];
    int n188;                           // 0x188
    float f18C;                         // 0x18C
    char _unk0x190[0x390];
    unsigned char n520;                 // 0x520
};

void sub_00000001418B0100(Object_1418B0100*);   // 0x00000001418B0100

// 0x000000014180F7E0
void sub_000000014180F7E0(Object_14180F7E0* pArg1)
{
    pArg1->n188 = 0;
    pArg1->f18C = 0.0f;
    pArg1->f140 = 0.0f;
    pArg1->f138 = 0.0f;
    pArg1->f130 = 0.0f;
    pArg1->f128 = 0.0f;
    sub_00000001418B0100((Object_1418B0100*)(&pArg1->n520));
}
