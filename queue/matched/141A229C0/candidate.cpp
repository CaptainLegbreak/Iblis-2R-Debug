// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A229C0;
struct Object_141A229C0_1;
struct Object_141A229C0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_141A229C0_1
{
    void* _unk0x00[4];
};


// 0x0000000141A229C0
void* sub_0000000141A229C0(Object_141A229C0* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        return 0;
    }
    if (nArg2 >= pArg1->n30)
    {
        return 0;
    }
    return (Object_141A229C0_1*)pArg1->p28 + nArg2;
}
