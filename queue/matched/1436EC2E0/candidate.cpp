// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EC2E0;
struct Object_1436EC2E0
{
    char _unk0x00;
};

int sub_00000001436F2720(void*, void*, void*, void*);   // 0x00000001436F2720
void* sub_00000001436FC860(void*);   // 0x00000001436FC860
extern "C" __declspec(dllimport) void* GetDC(int);

// 0x00000001436EC2E0
bool sub_00000001436EC2E0(void* pArg1)
{
    void* pLocal1 = GetDC(0);
    Object_1436EC2E0 tLocal2 = {};
    return sub_00000001436F2720(pLocal1, nullptr, sub_00000001436FC860(&tLocal2), pArg1) != 0;
}
