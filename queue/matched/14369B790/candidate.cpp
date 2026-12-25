// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149ADE040[];   // 0x0000000149ADE040
extern char g_0000000149ADE044[];   // 0x0000000149ADE044
extern char g_0000000149ADE048[];   // 0x0000000149ADE048
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x000000014369B790
int sub_000000014369B790(void* pArg1)
{
    if (sub_000000014369FAA0(pArg1, g_0000000149ADE040))
        return 8;
    if (sub_000000014369FAA0(pArg1, g_0000000149ADE044))
        return 16;
    if (sub_000000014369FAA0(pArg1, g_0000000149ADE048))
        return 32;
    return 0;
}
