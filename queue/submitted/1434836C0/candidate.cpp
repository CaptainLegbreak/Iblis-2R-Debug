// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434831F0;
struct Object_1434836C0;
struct Object_1434836C0
{
    char _unk0x00[0x23320];
    int n23320;                         // 0x23320
};

int sub_00000001434831F0(Object_1434831F0*);   // 0x00000001434831F0

// 0x00000001434836C0
int sub_00000001434836C0(Object_1434836C0* pArg1, int nArg2, char nArg3)
{
    if ((nArg2 & 0xFFFFFC00) == 0xD800 && nArg3)
    {
        return 0x800;
    }
    int nLocal1 = nArg2 >> 11;
    int nLocal2 = ((int*)pArg1)[nLocal1];
    if (nLocal2 == pArg1->n23320)
    {
        nLocal2 = sub_00000001434831F0((Object_1434831F0*)pArg1);
        if (nLocal2 < 0)
        {
            return -1;
        }
        ((int*)pArg1)[nLocal1] = nLocal2;
    }
    return nLocal2;
}
