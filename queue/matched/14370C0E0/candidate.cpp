// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370C0E0;
struct Object_14370C0E0
{
    char _unk0x00[0x10008D];
    unsigned char n10008D;                  // 0x10008D
};

extern char g_000000014B0860C0[];   // 0x000000014B0860C0
bool sub_0000000143708FB0(void*, char, void*);   // 0x0000000143708FB0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
void* sub_00000001437095E0();   // 0x00000001437095E0
void* sub_000000014370E370(void*, void*);   // 0x000000014370E370
void sub_000000014372E540(int, void*);   // 0x000000014372E540
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143B71F60(int, int);   // 0x0000000143B71F60

// 0x000000014370C0E0
void sub_000000014370C0E0(unsigned char nArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437095E0();
    if (sub_00000001437090E0(pLocal1, nArg1) != 3)
        return;
    void* pLocal2 = sub_00000001437095E0();
    int nLocal3;
    if (sub_0000000143708FB0(pLocal2, nArg1, &nLocal3))
    {
        sub_0000000143B71F60(nLocal3, 1);
        Object_14370C0E0* pLocal4 = (Object_14370C0E0*)sub_000000014370E370(g_000000014B0860C0, &nLocal3);
        if (pLocal4->n10008D)
            sub_000000014372E540(nLocal3, pArg2);
    }
}
