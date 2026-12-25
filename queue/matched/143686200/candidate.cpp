// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143686200;
struct Object_143686200
{
    char _unk0x00[0x6F8];
    void* p6F8;                         // 0x6F8
    char _unk0x700[0x630];
    void* pD30;                         // 0xD30
    int nD38;                           // 0xD38
};

extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here

// 0x0000000143686200
int sub_0000000143686200(Object_143686200* pArg1, void* pArg2)
{
    if (pArg1->pD30)
    {
        return 0;
    }
    void* pLocal1 = ((void* (*)(void*, int))((void*)(*(long long*)g_0000000149ADA090)))(pArg2, 152);
    if (!pLocal1)
    {
        return 27;
    }
    pArg1->p6F8 = pArg2;
    pArg1->pD30 = pLocal1;
    pArg1->nD38 = 1;
    return 0;
}
