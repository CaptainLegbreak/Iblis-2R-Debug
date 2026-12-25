// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_0000000143700160(void*, int);   // 0x0000000143700160
void sub_00000001437D5900(void*, void*);   // 0x00000001437D5900
bool sub_00000001437D5B20();   // 0x00000001437D5B20

// 0x00000001437D60A0
void sub_00000001437D60A0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (0)
        sub_000000014093D850(&pArg2);
    if (0)
        sub_0000000140DFE360(&nArg3);
    if (0)
        sub_000000014041A880(&nArg4);
    if (sub_00000001437D5B20())
    {
        sub_00000001437D5900(pArg1, g_00000001483CA1F1);
        return;
    }
    int nLocal1;
    void* pLocal2 = &nLocal1;
    sub_0000000143700160(pArg1, *(int*)sub_00000001414C0AC0(pLocal2, 0));
}
