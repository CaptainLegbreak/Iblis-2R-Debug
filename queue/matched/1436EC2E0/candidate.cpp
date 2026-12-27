// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EC2E0;
struct Object_1436EC2E0
{
    char _unk0x00;
};

int InternalEnumDisplayMonitors(void*, void*, void*, void*);   // 0x00000001436F2720
void* sub_00000001436FC860(void*);   // 0x00000001436FC860
extern "C" __declspec(dllimport) void* GetDC(int);

namespace OsDisplay { bool EnumerateDisplays(void* cb); }

// 0x00000001436EC2E0
bool OsDisplay::EnumerateDisplays(void* cb)
{
    void* dc = GetDC(0);
    Object_1436EC2E0 tLocal2 = {};
    return InternalEnumDisplayMonitors(dc, nullptr, sub_00000001436FC860(&tLocal2), cb) != 0;
}
