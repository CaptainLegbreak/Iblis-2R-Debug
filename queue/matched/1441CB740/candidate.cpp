// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CB550_1;
struct Object_1441CB740;
struct Object_1441CB740_1;
struct Object_1441CB740
{
    int n00;                            // 0x00
};
struct Object_1441CB740_1
{
    Object_1441CB740* p00;              // 0x00
};

extern char g_0000000149C9DCDC[];   // 0x0000000149C9DCDC
extern "C" void* __acrt_iob_func(unsigned int);
int _raise_exc_ex(Object_1441CB550_1*, void*, void*, void*, void*, void*, int);   // 0x00000001441CB550
void* sub_00000001441CDBD0(void*, void*);   // 0x00000001441CDBD0

// 0x00000001441CB740
int sub_00000001441CB740(Object_1441CB740_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7)
{
    if (pArg1->p00->n00 != 9)
    {
        pArg1->p00->n00 = 5;
        return 5;
    }
    if (!pArg3 || !pArg5)
    {
        pArg1->p00->n00 = 2;
        return 2;
    }
    void* pLocal1 = pArg2 ? sub_00000001441CDBD0(pArg2, g_0000000149C9DCDC) : __acrt_iob_func(0);
    if (!pLocal1)
    {
        return 4;
    }
    return _raise_exc_ex((Object_1441CB550_1*)pArg1, pLocal1, pArg3, pArg4, pArg5, pArg6, nArg7);
}
