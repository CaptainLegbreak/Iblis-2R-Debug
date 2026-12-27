// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B6190;
struct Object_1443B6190
{
    int n00;                            // 0x00
};

int sub_00000001443B62D0(int);   // 0x00000001443B62D0

extern unsigned char g_0000000148A30310[];   // 0x0000000148A30310

// 0x00000001443B6190
int sub_00000001443B6190(int nArg1, Object_1443B6190* pArg2)
{
    int nLocal1 = nArg1 >= 0x2000 ? 10 : g_0000000148A30310[nArg1 >> 3];
    if (pArg2)
    {
        pArg2->n00 = nArg1 - sub_00000001443B62D0(nLocal1);
    }
    return nLocal1;
}
