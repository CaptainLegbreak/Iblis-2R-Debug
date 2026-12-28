// Profiler (D2R): the member at +0x48 of the per-thread profiler block 0x1412A5A40 returns.

struct ProfilerContext
{
    char _unk0x00[0x08];
};

struct ProfilerThreadBlock_5A40
{
    char _unk0x00[0x48];
    ProfilerContext tField48;                    // +0x48
};

ProfilerThreadBlock_5A40* sub_00000001439E05A0();   // 0x00000001439E05A0

namespace tracy { ProfilerContext* GetProfiler(); }

// 0x00000001439DAAE0
ProfilerContext* tracy::GetProfiler()
{
    return &sub_00000001439E05A0()->tField48;
}
