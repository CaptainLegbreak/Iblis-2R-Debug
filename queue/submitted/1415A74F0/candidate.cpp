// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AAE4EF9;   // 0x000000014AAE4EF9
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
void* sub_000000014158EFD0();   // 0x000000014158EFD0
void* sub_00000001415AA040(void*, void*);   // 0x00000001415AA040

// 0x00000001415A74F0
void sub_00000001415A74F0()
{
    void* pLocal1 = sub_000000014158EFD0();
    g_000000014AAE4EF9 = 1;
    g_000000014AAE4F20 = sub_00000001415AA040(pLocal1, (void*)"__FieldType__");
}
