// Profiler (D2R): the pointer at +0x10 of the per-thread profiler block 0x1412A5C00 returns.

struct ProfilerBuffer;

struct ProfilerThreadBlock_5C00
{
    char _unk0x00[0x10];
    ProfilerBuffer* pField10;                    // +0x10
};

ProfilerThreadBlock_5C00* sub_00000001439E06A0();   // 0x00000001439E06A0
// iblis: differs this caller does not show the class behind the pointer

namespace tracy { ProfilerBuffer* GetToken(); }

// 0x00000001439DAAC0
ProfilerBuffer* tracy::GetToken()
{
    return sub_00000001439E06A0()->pField10;
}
