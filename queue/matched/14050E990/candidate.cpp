// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050EAE0;
struct Object_14050E990;
struct Object_14050E990
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern char g_0000000149D80800[];   // 0x0000000149D80800
extern Object_14050EAE0* g_0000000149D808B0;   // 0x0000000149D808B0
void sub_0000000140510C70(void*, void*);   // 0x0000000140510C70

// 0x000000014050E990
void sub_000000014050E990()
{
    Object_14050E990* pLocal1 = (Object_14050E990*)g_0000000149D808B0;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p10;
        sub_0000000140510C70(g_0000000149D80800, pLocal1);
        pLocal1 = (Object_14050E990*)pLocal2;
    }
    g_0000000149D808B0 = 0;
}
