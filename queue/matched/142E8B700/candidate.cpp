// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E8B700;
struct Object_142E8B700
{
    float f00;                          // 0x00
    char _unk0x04[0xC];
    float f10;                          // 0x10
    char _unk0x14[0x4];
    float f18;                          // 0x18
};


// 0x0000000142E8B700
bool sub_0000000142E8B700(Object_142E8B700* pArg1)
{
    return pArg1->f18 > 0.0f && pArg1->f10 > pArg1->f00;
}
