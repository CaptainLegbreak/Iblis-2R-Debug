// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A22A20;
struct Object_141A22A20_1;
struct Object_141A22A20
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    int n40;                            // 0x40
};
struct Object_141A22A20_1
{
    long long _unk0x00[2];
};


// 0x0000000141A22A20
void* sub_0000000141A22A20(Object_141A22A20* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        return 0;
    }
    if (nArg2 >= pArg1->n40)
    {
        return 0;
    }
    return (Object_141A22A20_1*)pArg1->p38 + nArg2;
}
