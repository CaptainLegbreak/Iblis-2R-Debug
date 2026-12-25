// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0EA40;
struct Object_142F0EA40_1;
struct Object_142F0EA40_2;
struct Object_142F0EA40
{
    long long _unk0x00[2];
};
struct Object_142F0EA40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142F0EA40_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};


// 0x0000000142F0EA40
void* sub_0000000142F0EA40(Object_142F0EA40_2* pArg1, Object_142F0EA40_1* pArg2)
{
    *(Object_142F0EA40*)pArg1 = *(Object_142F0EA40*)pArg2;
    *(Object_142F0EA40*)(&pArg1->n10) = *(Object_142F0EA40*)(&pArg2->n10);
    return pArg1;
}
