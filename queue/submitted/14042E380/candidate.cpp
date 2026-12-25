// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14042E380;
struct Object_14042E380
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern char g_0000000149D3E888[];   // 0x0000000149D3E888
void* sub_0000000140450A70(void*);   // 0x0000000140450A70
void* sub_0000000140450C20(void*);   // 0x0000000140450C20

// 0x000000014042E380
int sub_000000014042E380(int nArg1)
{
    void* pLocal1 = g_0000000149D3E888;
    Object_14042E380* pLocal2 = (Object_14042E380*)sub_0000000140450A70(pLocal1);
    for (Object_14042E380* pLocal3 = (Object_14042E380*)sub_0000000140450C20(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14042E380* pLocal4 = pLocal2;
        if (pLocal4->n00 <= nArg1)
            return (nArg1 - pLocal4->n00) / pLocal4->n08 + pLocal4->n0C;
    }
    return 0;
}
