// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;

bool sub_0000000140369580();   // 0x0000000140369580
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_0000000140403D80();   // 0x0000000140403D80
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x0000000140368DA0
bool sub_0000000140368DA0()
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel((void*)"BugPanel");
    bool bLocal2 = pLocal1 && sub_000000014038FF10(pLocal1);
    return sub_0000000140369580() && (sub_0000000140403D80() || bLocal2);
}
