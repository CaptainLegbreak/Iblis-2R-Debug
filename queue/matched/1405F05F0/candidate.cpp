// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F05F0;
struct Object_1405F05F0_1;
struct Object_1405F05F0
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_1405F05F0_1
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};


// 0x00000001405F05F0
bool sub_00000001405F05F0(Object_1405F05F0* pArg1, Object_1405F05F0_1* pArg2)
{
    return pArg1->f04 > pArg2->f04;
}
