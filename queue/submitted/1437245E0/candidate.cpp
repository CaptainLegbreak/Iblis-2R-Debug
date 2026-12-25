// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143723830;

extern char g_00000001482693A4[];   // 0x00000001482693A4
extern char g_00000001482693C0[];   // 0x00000001482693C0
bool sub_000000014371FDD0(void*);   // 0x000000014371FDD0
bool sub_000000014371FE60(void*);   // 0x000000014371FE60
bool sub_000000014371FE90(void*);   // 0x000000014371FE90
bool sub_000000014371FEC0(void*);   // 0x000000014371FEC0
int sub_00000001437232B0(void*);   // 0x00000001437232B0
int sub_0000000143723830(Object_143723830*);   // 0x0000000143723830
int sub_0000000143725460(void*, void*);   // 0x0000000143725460

// 0x00000001437245E0
int sub_00000001437245E0(Object_143723830* pArg1, void* pArg2, Object_143723830** pArg3)
{
    if (sub_000000014371FDD0(pArg2) || sub_000000014371FEC0(pArg2) || sub_000000014371FE60(pArg2))
    {
        *pArg3 = pArg1;
        sub_0000000143723830(pArg1);
        return sub_00000001437232B0(g_00000001482693A4);
    }
    if (sub_000000014371FE90(pArg2))
        return sub_0000000143725460(pArg1, pArg3);
    *pArg3 = nullptr;
    return sub_00000001437232B0(g_00000001482693C0);
}
