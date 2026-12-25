// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436CF300;
struct Object_1436CF300
{
    char c00;                               // 0x00
    char _unk0x01[0x1];
};

extern char g_0000000149AE3688[];   // 0x0000000149AE3688

// 0x00000001436CF300
char* sub_00000001436CF300(Object_1436CF300* pArg1)
{
    Object_1436CF300* pLocal1 = (Object_1436CF300*)strstr((const char*)pArg1, g_0000000149AE3688);
    if (!pLocal1)
        pLocal1 = pArg1;
    else
        ++pLocal1;
    Object_1436CF300* pLocal2 = (Object_1436CF300*)strchr((const char*)pLocal1, 63);
    pLocal1 = (Object_1436CF300*)strchr((const char*)pLocal1, 47);
    if (!pLocal1)
        pLocal1 = (Object_1436CF300*)((long long)pArg1 + strlen((const char*)pArg1));
    if (!pLocal2)
        pLocal2 = (Object_1436CF300*)((long long)pArg1 + strlen((const char*)pArg1));
    return (char*)(pLocal1 < pLocal2 ? pLocal1 : pLocal2);
}
