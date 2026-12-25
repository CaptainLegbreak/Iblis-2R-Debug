// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B897090;   // 0x000000014B897090
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B1D570(void*);   // 0x0000000144B1D570
void sub_0000000144B39EA0();   // 0x0000000144B39EA0

// 0x0000000144B1C2C0
void sub_0000000144B1C2C0()
{
    if (!g_000000014B897090)
    {
        void* pLocal1 = operator new(32);
        g_000000014B897090 = pLocal1 ? sub_0000000144B1D570(pLocal1) : nullptr;
        sub_0000000144B39EA0();
    }
}
