// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B64150;
struct Object_140B64340_1;

void sub_0000000140B629A0(unsigned char, Object_140B64340_1*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
int sub_0000000140B64150(Object_140B64150*, int, int);   // 0x0000000140B64150

// 0x0000000140B8C8B0
int DRLGOUTSIEGE_PlacePrisonAtCell(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140B64150((Object_140B64150*)pArg2, nArg3, nArg4);
    if (nLocal1 < 915 || nLocal1 > 922)
    {
        return 0;
    }
    int nLocal2 = nLocal1 + 16;
    sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nArg3, nArg4, nLocal2, -1, 0);
    return 1;
}
