// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370C050;
struct Object_14370C050
{
    char _unk0x00[0x80045];
    unsigned char n80045;                   // 0x80045
};

extern char g_000000014B0860C0[];   // 0x000000014B0860C0
bool sub_0000000143708FB0(void*, char, void*);   // 0x0000000143708FB0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
void* sub_00000001437095E0();   // 0x00000001437095E0
void* sub_000000014370E370(void*, void*);   // 0x000000014370E370
void sub_000000014372E540(int, void*);   // 0x000000014372E540
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014370C050
void sub_000000014370C050(unsigned char nArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437095E0();
    if (!sub_00000001437090E0(pLocal1, nArg1))
        return;
    void* pLocal2 = sub_00000001437095E0();
    Object_14370C050* pLocal3;
    int nLocal4;
    if (sub_0000000143708FB0(pLocal2, nArg1, &nLocal4) && (pLocal3 = (Object_14370C050*)sub_000000014370E370(g_000000014B0860C0, &nLocal4))->n80045)
        sub_000000014372E540(nLocal4, pArg2);
}
