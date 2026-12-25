// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99640;
struct Object_140B99640
{
    char _unk0x00[0x16C];
    int n16C;                           // 0x16C
};


// 0x0000000140B99640
int GameGetNextCastId(Object_140B99640* pArg1)
{
    if (!pArg1)
    {
        return -1;
    }
    int nLocal1 = pArg1->n16C + 1;
    if (nLocal1 == 0x7FFFFFFF)
    {
        nLocal1 = 1;
    }
    pArg1->n16C = nLocal1;
    return nLocal1;
}
