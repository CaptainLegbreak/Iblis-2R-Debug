// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C00D0;

int sub_00000001442C00D0(Object_1442C00D0*);   // 0x00000001442C00D0

// 0x00000001442C0180
int sub_00000001442C0180(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = nArg2 - 1;
    for (; nLocal2 >= 0; --nLocal2)
    {
        nLocal1 |= sub_00000001442C00D0((Object_1442C00D0*)pArg1) << nLocal2;
    }
    return nLocal1;
}
