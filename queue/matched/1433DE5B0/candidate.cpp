// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DE5B0;
struct Object_1433DE5B0
{
    int n00;                            // 0x00
};


// 0x00000001433DE5B0
void* sub_00000001433DE5B0(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, Object_1433DE5B0* pArg6)
{
    if (nArg2 < 1 || nArg5 < nArg2)
    {
        pArg6->n00 = 0;
        return 0;
    }
    pArg6->n00 = nArg5;
    return pArg4;
}
