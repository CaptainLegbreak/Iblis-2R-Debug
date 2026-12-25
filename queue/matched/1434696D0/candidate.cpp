// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434696D0;
struct Object_1434696D0
{
    char _unk0x00[0xBC];
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
};


// 0x00000001434696D0
char sub_00000001434696D0(Object_1434696D0* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    return (char)(pArg1->nBC < pArg1->nC0 - 1 ? true : false);
}
