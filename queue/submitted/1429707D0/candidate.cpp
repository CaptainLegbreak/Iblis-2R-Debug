// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429706B0;
struct Object_1429707D0;
struct Object_1429707D0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_00000001429706B0(Object_1429706B0*, int);   // 0x00000001429706B0

// 0x00000001429707D0
int sub_00000001429707D0(Object_1429707D0* pArg1, int nArg2)
{
    ++nArg2;
    int nLocal1 = pArg1->n04;
    while (nArg2 < nLocal1 && !sub_00000001429706B0((Object_1429706B0*)pArg1, nArg2))
    {
        ++nArg2;
    }
    return nArg2 > nLocal1 ? nLocal1 : nArg2;
}
