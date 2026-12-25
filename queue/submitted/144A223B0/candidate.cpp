// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A22A30;

void sub_0000000144A22A30(Object_144A22A30*, unsigned short);   // 0x0000000144A22A30

// 0x0000000144A223B0
bool sub_0000000144A223B0(unsigned int nArg1, void* pArg2)
{
    if (nArg1 > 0xFFFF)
    {
        int nLocal1 = nArg1 - 0x10000;
        sub_0000000144A22A30((Object_144A22A30*)pArg2, (unsigned short)((unsigned int)(nLocal1 & 0xFFC00) >> 10 | 0xD800));
        sub_0000000144A22A30((Object_144A22A30*)pArg2, (unsigned short)(nLocal1 & 1023 | 0xDC00));
    }
    else
    {
        sub_0000000144A22A30((Object_144A22A30*)pArg2, *(unsigned short*)&nArg1);
    }
    return true;
}
