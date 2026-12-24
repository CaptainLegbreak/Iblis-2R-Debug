// Starting point from Iblis-Resurrected, ReleaseAssert 0x140972CD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Frees a block through the hook 0x1434B6DD8 when one is installed, else through the Fog allocator. Written from the
// disassembly.

struct DamageAllocator
{
    virtual void Virtual00(); virtual void Virtual01(); virtual void Virtual02(); virtual void Virtual03();
    virtual void Free(void* pMemory);
};

typedef void (*sub_00000001417D4DE0_Free)(void* pMemory);
extern sub_00000001417D4DE0_Free g_00000001434B6DD8;
DamageAllocator* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001417D4DE0
void sub_00000001417D4DE0(void* pMemory)
{
    if (g_00000001434B6DD8)
        g_00000001434B6DD8(pMemory);
    else
        FOG_GetAllocator()->Free(pMemory);
}
