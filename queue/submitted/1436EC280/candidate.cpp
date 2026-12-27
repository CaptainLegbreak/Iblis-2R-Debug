// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EC280;
struct Object_1436EC280
{
    char _unk0x00;
};

int InternalEnumDisplayMonitors(void*, void*, void*, void*);   // 0x00000001436F2720
void* sub_00000001436FC850(void*);   // 0x00000001436FC850
extern "C" __declspec(dllimport) void* GetDC(int);

// 0x00000001436EC280
void* sub_00000001436EC280()
{
    void* pLocal1 = nullptr;
    Object_1436EC280 tLocal2 = {};
    void* pLocal3 = GetDC(0);
    InternalEnumDisplayMonitors(pLocal3, nullptr, sub_00000001436FC850(&tLocal2), &pLocal1);
    return pLocal1;
}
