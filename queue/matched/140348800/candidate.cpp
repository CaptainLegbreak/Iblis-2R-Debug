// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140348800;
struct Object_140348800
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
class UISystem
{
public:
    static bool GetRenderingToHD();   // 0x000000014158F0B0
};

// 0x0000000140348800
void* sub_0000000140348800()
{
    long long nLocal1;
    if (UISystem::GetRenderingToHD())
    {
        long long nLocal2 = (long long)sub_0000000140FFD0A0();
        nLocal1 = nLocal2;
    }
    else
    {
        Object_140348800 tLocal3;
        tLocal3.n00 = g_00000001499557E0;
        tLocal3.n04 = g_00000001499557E4;
        nLocal1 = *(long long*)&tLocal3;
    }
    return (void*)nLocal1;
}
