// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14325D600;
struct Object_14325D600
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    char _unk0x2A8[0x60];
    unsigned char n308;                 // 0x308
};

extern char g_000000014818BE50[];   // 0x000000014818BE50
int sub_00000001432023B0(void*, void*, void*);   // 0x00000001432023B0

// 0x000000014325D600
int sub_000000014325D600(Object_14325D600* pArg1, void* pArg2)
{
    void* pLocal2 = &pArg1->n308;
    int nLocal1;
    nLocal1 = ((int (*)(void*, int, void*, int))pArg1->p2A0)(pArg1, 0x50434C54, pArg2, 0);
    if (nLocal1)
    {
    }
    else
    {
    {
        nLocal1 = sub_00000001432023B0(pArg2, g_000000014818BE50, pLocal2);
    }
    }
    return nLocal1;
}
