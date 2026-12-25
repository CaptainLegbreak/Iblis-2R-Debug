// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_00000001437D5890(void*, void*);   // 0x00000001437D5890
void* sub_00000001437D5A80(void*);   // 0x00000001437D5A80
bool sub_00000001437D5B20();   // 0x00000001437D5B20

// 0x00000001437D5D70
void* sub_00000001437D5D70(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (0)
        sub_000000014093D850(&pArg2);
    if (0)
        sub_0000000140DFE360(&nArg3);
    if (0)
        sub_000000014041A880(&nArg4);
    if (sub_00000001437D5B20())
        return sub_00000001437D5890(pArg1, g_00000001483CA1F1);
    return sub_00000001437D5A80(pArg1);
}
