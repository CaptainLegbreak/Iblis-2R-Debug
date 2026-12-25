// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145348910;
struct Object_145348910_1;
struct Object_145348910
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_145348910_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};


// 0x0000000145348910
void* sub_0000000145348910(Object_145348910_1* pArg1)
{
    Object_145348910* pLocal1 = (Object_145348910*)pArg1;
    if (!pLocal1 || (pLocal1->n02 == 218 && pLocal1->n03 == 39))
    {
        return pLocal1;
    }
    else
    {
        return &pArg1->n08;
    }
}
