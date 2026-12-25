// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14449B730)(void*, int, void*, int, void*);
struct Object_14449B730;
struct Object_14449B730
{
    char _unk0x00[0xFF0];
    int nFF0;                               // 0xFF0
    char _unk0xFF4[0x24];
    void* p1018;                            // 0x1018
};

extern char g_0000000148A464F8[];   // 0x0000000148A464F8
extern Fn_14449B730 g_000000014B8A1250;   // 0x000000014B8A1250

// 0x000000014449B730
int sub_000000014449B730(void* pArg1, Object_14449B730* pArg2)
{
    void* pLocal1;
    unsigned int nLocal2 = g_000000014B8A1250(pArg2->p1018, pArg2->nFF0, g_0000000148A464F8, 0, &pLocal1);
    nLocal2 <<= 4;
    if (nLocal2 < 0x8000)
        nLocal2 = nLocal2 < 0x5000 ? nLocal2 : 0x5000;
    return nLocal2;
}
