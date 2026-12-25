// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140915440;
struct Object_140915440
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x48];
    void* p68;                          // 0x68
};


// 0x0000000140915440
void* sub_0000000140915440(void* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_140915440* pLocal1 = (Object_140915440*)pArg1;
    pLocal1 = (Object_140915440*)pLocal1->p68;
    while (pLocal1)
    {
        if (pLocal1->n1C & nArg2)
        {
            return pLocal1;
        }
        pLocal1 = (Object_140915440*)pLocal1->p68;
    }
    return 0;
}
