// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FC550;
struct Object_1431FC550
{
    char _unk0x00[0x138];
    long long a138[1];
};


// 0x00000001431FC550
void sub_00000001431FC550(Object_1431FC550* pArg1, unsigned int nArg2, long long nArg3)
{
    if (pArg1 && nArg3 && (unsigned long long)nArg2 < 4)
    {
        pArg1->a138[nArg2] = nArg3;
    }
}
