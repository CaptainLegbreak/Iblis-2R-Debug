// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321F720;
struct Object_14321F720
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x1B8];
    int n1D4;                           // 0x1D4
};


// 0x000000014321F720
void sub_000000014321F720(Object_14321F720* pArg1, void* pArg2)
{
    if (((int*)pArg2)[0] < 0)
    {
        pArg1->n18 = 132;
        return;
    }
    pArg1->n1D4 = ((int*)pArg2)[0] > 0xFFFF ? 0xFFFF : ((int*)pArg2)[0];
}
