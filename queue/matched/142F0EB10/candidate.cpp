// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0EB10;
struct Object_142F0EB10_1;
struct Object_142F0EB10_2;
struct Object_142F0EB10_3;
struct Object_142F0EB10
{
    long long _unk0x00[2];
};
struct Object_142F0EB10_1
{
    long long _unk0x00[3];
};
struct Object_142F0EB10_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142F0EB10_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};


// 0x0000000142F0EB10
void* sub_0000000142F0EB10(Object_142F0EB10_3* pArg1, Object_142F0EB10_2* pArg2)
{
    *(Object_142F0EB10*)pArg1 = *(Object_142F0EB10*)pArg2;
    *(Object_142F0EB10_1*)(&pArg1->n10) = *(Object_142F0EB10_1*)(&pArg2->n10);
    return pArg1;
}
