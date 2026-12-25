// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050EAE0;
struct Object_14050E8B0;
struct Object_14050E8B0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
    void* p10;                          // 0x10
};

extern Object_14050EAE0* g_0000000149D808B0;   // 0x0000000149D808B0

// 0x000000014050E8B0
void* sub_000000014050E8B0(unsigned short nArg1)
{
    Object_14050E8B0* pLocal1 = (Object_14050E8B0*)g_0000000149D808B0;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg1)
        {
            return pLocal1;
        }
        pLocal1 = (Object_14050E8B0*)pLocal1->p10;
    }
    return 0;
}
