// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143722380;

extern char g_00000001482693A4[];   // 0x00000001482693A4
extern char g_00000001482693DC[];   // 0x00000001482693DC
extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000143722380(Object_143722380*, void*);   // 0x0000000143722380
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860

// 0x0000000143725460
int sub_0000000143725460(void* pArg1, void** pArg2)
{
    void* pLocal1 = sub_00000001437D5860((void*)32, g_00000001483CA1F1);
    *pArg2 = pLocal1 ? sub_0000000143722380((Object_143722380*)pLocal1, pArg1) : nullptr;
    void* pLocal2 = *pArg2 ? g_00000001482693A4 : g_00000001482693DC;
    return sub_00000001437232B0(pLocal2);
}
