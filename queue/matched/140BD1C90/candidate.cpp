// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BD1C90;
struct Object_140BD1C90_1;
struct Object_140BD1C90
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_140BD1C90_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};


// 0x0000000140BD1C90
int sub_0000000140BD1C90(Object_140BD1C90* pArg1, Object_140BD1C90_1* pArg2)
{
    if (pArg1->n08 > pArg2->n08)
    {
        return -1;
    }
    else
    {
        if (pArg1->n08 == pArg2->n08)
        {
            return 0;
        }
    }
    return 1;
}
