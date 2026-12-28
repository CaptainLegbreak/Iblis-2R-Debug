// Profiler (D2R): the member at +0x1B0 of the per-thread profiler block 0x1412A5A40 returns.

struct ProfilerThreadBlock_5A40
{
    char _unk0x00[0x1B0];
    char tField1B0;                    // +0x1B0
};

ProfilerThreadBlock_5A40* sub_00000001439E05A0();   // 0x00000001439E05A0

namespace tracy { void* GetLockCounter(); }

// 0x00000001439DAB00
void* tracy::GetLockCounter()
{
    return &sub_00000001439E05A0()->tField1B0;
}
