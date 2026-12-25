// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9E4F0;
struct Object_140C9E4F0
{
    char _unk0x00[0x144];
    int n144;                           // 0x144
};


// 0x0000000140C9E4F0
int sub_0000000140C9E4F0(Object_140C9E4F0* pArg1, int nArg2)
{
    if (pArg1->n144 & 240)
    {
        return 0;
    }
    pArg1->n144 |= nArg2;
    return 1;
}
