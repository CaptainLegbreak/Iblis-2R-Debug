// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B896DE0[];   // 0x000000014B896DE0
void sub_0000000144ADCCE0(void*);   // 0x0000000144ADCCE0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000144AE1480(void*);   // 0x0000000144AE1480
void* sub_0000000144AE14C0(void*);   // 0x0000000144AE14C0
void sub_0000000144AE1680(void*, void*);   // 0x0000000144AE1680

// 0x0000000144AE11C0
void sub_0000000144AE11C0()
{
    if (sub_0000000144AE1480(g_000000014B896DE0))
    {
        sub_0000000144ADCCE0(sub_0000000144AE14C0(g_000000014B896DE0));
        sub_0000000144AE1680(g_000000014B896DE0, nullptr);
    }
}
