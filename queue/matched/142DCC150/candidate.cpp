// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DEC160;
struct Object_142DCC150;
struct Object_142DCC150
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_0000000142DEC160(void*, int, Object_142DEC160*);   // 0x0000000142DEC160

// 0x0000000142DCC150
int sub_0000000142DCC150(Object_142DCC150* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; pArg1 != pArg2; pArg1 = (Object_142DCC150*)(&pArg1->n08))
    {
        nLocal1 = sub_0000000142DEC160(&nArg4, nLocal1, (Object_142DEC160*)pArg1);
    }
    return nLocal1;
}
