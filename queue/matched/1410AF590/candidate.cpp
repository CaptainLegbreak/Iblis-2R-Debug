// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410AF0F0_Arg5;
struct Object_1410AF0F0_Arg6;
struct Object_1410AF0F0_Arg7;
struct Object_1410AF590;
struct Object_1410AF590_1;
struct Object_1410AF590_2;
struct Object_1410AF0F0_Arg7
{
    char _unk0x00[0xC];
};
struct Object_1410AF0F0_Arg6
{
    char _unk0x00[0xC];
};
struct Object_1410AF0F0_Arg5
{
    char _unk0x00[0xC];
};
struct Object_1410AF590_2
{
    char _unk0x00[0xC];
};
struct Object_1410AF590_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x137];
    int n138;                               // 0x138
    int n13C;                               // 0x13C
    unsigned char n140;                     // 0x140
    char _unk0x141[0x3];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x3];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x1];
    unsigned char n14A;                     // 0x14A
};
struct Object_1410AF590
{
    char _unk0x00[0xC];
};

void* sub_00000001410AF080(void*, void*, void*);   // 0x00000001410AF080
void sub_00000001410AF0F0(void*, void*, int, int, Object_1410AF0F0_Arg5, Object_1410AF0F0_Arg6, Object_1410AF0F0_Arg7);   // 0x00000001410AF0F0
float sub_00000001410AF4B0(void*, void*, void*, float);   // 0x00000001410AF4B0

// 0x00000001410AF590
void sub_00000001410AF590(void* pArg1, Object_1410AF590_1* pArg2, void* pArg3)
{
    Object_1410AF590 tLocal1;
    sub_00000001410AF080(pArg1, &tLocal1, &pArg2->n140);
    Object_1410AF590_2 tLocal2;
    sub_00000001410AF080(pArg1, &tLocal2, &pArg2->n144);
    sub_00000001410AF0F0(pArg1, &pArg2->n00, pArg2->n138, pArg2->n13C, *(Object_1410AF0F0_Arg5*)(&tLocal1), *(Object_1410AF0F0_Arg6*)(&tLocal2), *(Object_1410AF0F0_Arg7*)pArg3);
    float fLocal3;
    if (pArg2->n148)
        fLocal3 = 0.5f;
    else
        fLocal3 = 1.0f;
    void* pLocal4 = pArg3;
    void* pLocal5 = pArg2->n148 ? &pArg2->n14A : &pArg2->n140;
    sub_00000001410AF4B0(pArg1, pLocal5, pLocal4, fLocal3);
}
