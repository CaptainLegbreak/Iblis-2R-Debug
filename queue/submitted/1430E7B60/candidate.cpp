// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E7B60;
struct Object_1430E7B60_1;
struct Object_1430E7B60
{
    char _unk0x00[0x808];
    int n808;                           // 0x808
    char _unk0x80C[0x64];
    int n870;                           // 0x870
};
struct Object_1430E7B60_1
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
};


extern Object_1430E7B60_1 g_0000000147CBF920[];   // 0x0000000147CBF920
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001430E7B60
int sub_00000001430E7B60(Object_1430E7B60* pArg1)
{
    switch (pArg1->n808)
    {
    case 0:
        return pArg1->n870;
    default:
        return g_0000000147CBF920[pArg1->n808].n00;
    }
}
