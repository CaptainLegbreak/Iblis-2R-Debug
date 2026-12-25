// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AAE4EF9;   // 0x000000014AAE4EF9
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
void* sub_000000014158EFD0();   // 0x000000014158EFD0
void sub_00000001415A9FC0(void*, void*);   // 0x00000001415A9FC0

// 0x00000001415A7530
void sub_00000001415A7530()
{
    void* pLocal1 = sub_000000014158EFD0();
    sub_00000001415A9FC0(pLocal1, g_000000014AAE4F20);
    g_000000014AAE4F20 = nullptr;
    g_000000014AAE4EF9 = 0;
}
