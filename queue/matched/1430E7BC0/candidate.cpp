// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E7BC0;
struct Object_1430E7BC0_1;
struct Object_1430E7BC0
{
    char _unk0x00[0x808];
    int n808;                           // 0x808
    char _unk0x80C[0x68];
    int n874;                           // 0x874
};
struct Object_1430E7BC0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0xC];
};


extern Object_1430E7BC0_1 g_0000000147CBF920[];   // 0x0000000147CBF920
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001430E7BC0
int sub_00000001430E7BC0(Object_1430E7BC0* pArg1)
{
    switch (pArg1->n808)
    {
    case 0:
        return pArg1->n874;
    default:
        return g_0000000147CBF920[pArg1->n808].n04;
    }
}
