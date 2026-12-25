// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14326DE60;
struct Object_14326DE60
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x19F];
    void* p2A0;                         // 0x2A0
};

extern char g_000000014818BC50[];   // 0x000000014818BC50
int sub_00000001432023B0(void*, void*, void*);   // 0x00000001432023B0

// 0x000000014326DE60
int sub_000000014326DE60(Object_14326DE60* pArg1, void* pArg2, int nArg3)
{
    int nLocal3 = ((int (*)(void*, int, void*, int))pArg1->p2A0)(pArg1, nArg3, pArg2, 0);
    if (nLocal3)
    {
    }
    else
    {
        void* pLocal1 = &pArg1->n100;
        nLocal3 = sub_00000001432023B0(pArg2, g_000000014818BC50, pLocal1);
        if (nLocal3)
        {
        }
        else
        {
            do
            {
            } while (false);
            do
            {
            } while (false);
        }
    }
    return nLocal3;
}
