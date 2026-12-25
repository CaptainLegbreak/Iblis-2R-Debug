// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ECB970;
struct Object_142ECB970_1;
struct Object_142ECB970
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
};
struct Object_142ECB970_1
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
};


// 0x0000000142ECB970
bool sub_0000000142ECB970(Object_142ECB970* pArg1, Object_142ECB970_1* pArg2)
{
    return pArg1->n08 > pArg2->n08;
}
