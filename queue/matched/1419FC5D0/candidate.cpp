// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419FC5D0;
struct Object_1419FC5D0
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    char _unk0x14[0x4];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    char _unk0x20[0x4];
    float f24;                          // 0x24
};


// 0x00000001419FC5D0
void sub_00000001419FC5D0(Object_1419FC5D0* pArg1)
{
    pArg1->f24 = -1.0f;
    pArg1->f0C = pArg1->f18;
    pArg1->f10 = pArg1->f1C;
}
