// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14087AAD0;
struct Object_14087AAD0
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
};

float sub_00000001429961D0();   // 0x00000001429961D0

// 0x000000014087AAD0
void sub_000000014087AAD0(Object_14087AAD0* pArg1)
{
    pArg1->f10 = sub_00000001429961D0() * 3.0f;
    pArg1->f14 = pArg1->f0C - pArg1->f10;
}
