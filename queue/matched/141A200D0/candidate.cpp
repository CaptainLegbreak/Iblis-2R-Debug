// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A200D0;
struct Object_141A200D0_1;
struct Object_141A200D0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
};
struct Object_141A200D0_1
{
    long long _unk0x00[3];
};


// 0x0000000141A200D0
void* sub_0000000141A200D0(Object_141A200D0* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        return 0;
    }
    if (nArg2 >= pArg1->n2C)
    {
        return 0;
    }
    return (Object_141A200D0_1*)pArg1->p20 + nArg2;
}
