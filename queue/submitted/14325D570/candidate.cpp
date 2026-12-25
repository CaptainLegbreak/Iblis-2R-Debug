// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14325D570;
struct Object_14325D570
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x2F];
    void* p2A0;                         // 0x2A0
};

extern char g_000000014818BE20[];   // 0x000000014818BE20
int sub_00000001432023B0(void*, void*, void*);   // 0x00000001432023B0

// 0x000000014325D570
int sub_000000014325D570(Object_14325D570* pArg1, void* pArg2)
{
    void* pLocal2 = &pArg1->n270;
    int nLocal1 = ((int (*)(void*, int, void*, int))pArg1->p2A0)(pArg1, 0x706F7374, pArg2, 0);
    if (nLocal1)
    {
        return nLocal1;
    }
    nLocal1 = sub_00000001432023B0(pArg2, g_000000014818BE20, pLocal2);
    if (nLocal1)
    {
        return nLocal1;
    }
    do
    {
    } while (false);
    do
    {
    } while (false);
    return 0;
}
