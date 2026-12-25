// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C6D160;
struct Object_140C6D160_1;
struct Object_140C6D160
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140C6D160_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};


// 0x0000000140C6D160
int sub_0000000140C6D160(Object_140C6D160* pArg1, Object_140C6D160_1* pArg2, int nArg3, int nArg4)
{
    if (pArg1->n80 == nArg3 && pArg2->n80 == nArg4)
    {
        return 1;
    }
    if (pArg1->n80 == nArg4 && pArg2->n80 == nArg3)
    {
        return 1;
    }
    return 0;
}
