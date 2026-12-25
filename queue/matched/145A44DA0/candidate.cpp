// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A44DA0;
struct Object_145A44DA0
{
    char _unk0x00[0x10];
    void** p10;                             // 0x10
};

extern char g_000000014954E167[];   // 0x000000014954E167
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
bool sub_0000000145A44D50(void*, int);   // 0x0000000145A44D50

// 0x0000000145A44DA0
void* sub_0000000145A44DA0(Object_145A44DA0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    if (sub_0000000145A44D50(pArg1, nArg3))
    {
        String_00000001407529B0(pArg2, pArg1->p10[nArg3]);
        nLocal1 |= 1;
        return pArg2;
    }
    String_00000001407529B0(pArg2, g_000000014954E167);
    nLocal1 |= 1;
    return pArg2;
}
