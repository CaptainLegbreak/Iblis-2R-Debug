// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ProfilerThreadBlock_5A40
{
    void* p00;                              // 0x00
};

ProfilerThreadBlock_5A40* sub_00000001439E05A0();   // 0x00000001439E05A0

namespace tracy { void* GetInitTime(); }

// 0x00000001439E0780
void* tracy::GetInitTime()
{
    return sub_00000001439E05A0()->p00;
}
