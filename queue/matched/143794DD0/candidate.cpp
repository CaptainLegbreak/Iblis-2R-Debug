// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern unsigned long long g_000000014B086E00;   // 0x000000014B086E00
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
class blz
{
public:
    static unsigned long long GetSystemTime();   // 0x0000000143794CB0
};
extern "C" __declspec(dllimport) void* GetTickCount64();

// 0x0000000143794DD0
int sub_0000000143794DD0(unsigned long long* bootTime)
{
    if (g_000000014B086E00 == 0)
    {
        void* millisecondsSinceBoot = GetTickCount64();
        unsigned long long nLocal2 = blz::GetSystemTime();
        g_000000014B086E00 = nLocal2;
        long long nLocal3 = (long long)sub_00000001403622E0(millisecondsSinceBoot);
        g_000000014B086E00 -= nLocal3;
    }
    *bootTime = g_000000014B086E00;
    return g_000000014826FEB8;
}
