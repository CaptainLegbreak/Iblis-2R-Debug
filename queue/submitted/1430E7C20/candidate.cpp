// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E7C20;
struct Object_1430E7C20_1;
struct Object_1430E7C20
{
    char _unk0x00[0x808];
    int n808;                           // 0x808
    char _unk0x80C[0x6C];
    int n878;                           // 0x878
};
struct Object_1430E7C20_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
};


extern Object_1430E7C20_1 g_0000000147CBF920[];   // 0x0000000147CBF920
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001430E7C20
int sub_00000001430E7C20(Object_1430E7C20* pArg1)
{
    switch (pArg1->n808)
    {
    case 0:
        return pArg1->n878;
    default:
        return g_0000000147CBF920[pArg1->n808].n08;
    }
}
