// Starting point from Iblis-2R, Release 0x1414AA970 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143B656A0  forwards to 0x1414AA2B0 with the global instance, or fails when there is none

extern void* g_0000000141C4B890;

int sub_00000001414AA2B0(void* pInstance, void* pArg1, void* pArg2, void* pArg3, void* pArg4);

// 0x0000000143B656A0
int sub_0000000143B656A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!g_0000000141C4B890)
        return (int)0xBAD00007;
    return sub_00000001414AA2B0(g_0000000141C4B890, pArg1, pArg2, pArg3, pArg4);
}
