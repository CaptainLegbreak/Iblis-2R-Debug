// Profiler (D2R): the member at +0x18 of the per-thread profiler block 0x1412A5C00 returns.

struct ProfilerThreadBlock_5C00
{
    char _unk0x00[0x18];
    char tField18;                    // +0x18
};

ProfilerThreadBlock_5C00* sub_00000001439E06A0();   // 0x00000001439E06A0
// iblis: differs this caller does not show the class behind the pointer

namespace tracy { void* GetGpuCtx(); }

// 0x00000001439DAB40
void* tracy::GetGpuCtx()
{
    return &sub_00000001439E06A0()->tField18;
}
