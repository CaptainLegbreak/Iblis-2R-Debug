// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E8A1D0[];   // 0x0000000149E8A1D0
void sub_00000001406C4840(void*);   // 0x00000001406C4840
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406C7E70(void*, void*);   // 0x00000001406C7E70
void* sub_00000001406C9C40(void*);   // 0x00000001406C9C40
bool sub_000000014155CF10();   // 0x000000014155CF10
void sub_0000000141568670();   // 0x0000000141568670
void sub_0000000141568690(int);   // 0x0000000141568690

// 0x00000001406C48C0
void sub_00000001406C48C0()
{
    if (!sub_000000014155CF10())
        return;
    sub_0000000141568690(0);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal1)
    {
        sub_00000001406C4840(sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal1));
    }
    sub_0000000141568670();
}
