// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D5D80;
struct Object_1429D5D80
{
    char _unk0x00[0x70];
    unsigned char a70[1];
};


// 0x00000001429D5D80
bool sub_00000001429D5D80(Object_1429D5D80* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = nArg2 / 0x1000;
    unsigned int nLocal2 = nArg3 / 0x1000;
    unsigned int nLocal3 = nLocal1;
    for (; nLocal3 <= nLocal2; ++nLocal3)
    {
        if ((unsigned long long)(nLocal3 >> 3) < 2 && pArg1->a70[nLocal3 >> 3] & 1 << (nLocal3 & 7))
        {
            return false;
        }
    }
    return true;
}
