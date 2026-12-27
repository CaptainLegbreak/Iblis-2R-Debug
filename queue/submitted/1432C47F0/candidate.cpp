// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C47F0;
struct Object_1432C47F0
{
    char _unk0x00[0x60];
    unsigned int n60;                       // 0x60
};

namespace pm_win32 { namespace Instance { bool IsCompatible(Object_1432C47F0* gpu); } }

// 0x00000001432C47F0
bool pm_win32::Instance::IsCompatible(Object_1432C47F0* gpu)
{
    return (unsigned long long)gpu->n60 == 336;
}
