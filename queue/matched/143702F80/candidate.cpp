// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ProfilerContext;

void sub_0000000143702FC0(void*);   // 0x0000000143702FC0
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void sub_00000001439DABA0();   // 0x00000001439DABA0

// 0x0000000143702F80
bool sub_0000000143702F80()
{
    ProfilerContext* pLocal1 = tracy::GetProfiler();
    if (0 != 0)
        sub_0000000143702FC0(pLocal1);
    sub_00000001439DABA0();
    return true;
}
