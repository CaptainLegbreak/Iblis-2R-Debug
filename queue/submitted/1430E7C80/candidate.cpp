// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E7C80;
struct Object_1430E7C80_1;
struct Object_1430E7C80
{
    char _unk0x00[0x808];
    int n808;                           // 0x808
    char _unk0x80C[0x70];
    int n87C;                           // 0x87C
};
struct Object_1430E7C80_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
};


extern Object_1430E7C80_1 g_0000000147CBF920[];   // 0x0000000147CBF920
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001430E7C80
int sub_00000001430E7C80(Object_1430E7C80* pArg1)
{
    switch (pArg1->n808)
    {
    case 0:
        return pArg1->n87C;
    default:
        return g_0000000147CBF920[pArg1->n808].n0C;
    }
}
