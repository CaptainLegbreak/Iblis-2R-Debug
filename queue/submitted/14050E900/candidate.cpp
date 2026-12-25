// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050EAE0;
struct Object_14050E900;
struct Object_14050E900
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
    void* p10;                          // 0x10
};

extern char g_0000000149D80800[];   // 0x0000000149D80800
extern Object_14050EAE0* g_0000000149D808B0;   // 0x0000000149D808B0
void* sub_000000014050E8B0(unsigned short);   // 0x000000014050E8B0
void* sub_0000000140510B50(void*);   // 0x0000000140510B50
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014050E900
void* sub_000000014050E900(unsigned short nArg1)
{
    Object_14050E900* pLocal1 = (Object_14050E900*)g_0000000149D808B0;
    pLocal1 = (Object_14050E900*)sub_000000014050E8B0(nArg1);
    if (pLocal1)
    {
        return pLocal1;
    }
    pLocal1 = (Object_14050E900*)sub_0000000140510B50(g_0000000149D80800);
    memset(pLocal1, 0, 24);
    pLocal1->n00 = nArg1;
    pLocal1->p10 = g_0000000149D808B0;
    g_0000000149D808B0 = (Object_14050EAE0*)pLocal1;
    return pLocal1;
}
