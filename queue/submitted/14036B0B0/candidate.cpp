// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x000000014036B0B0
bool sub_000000014036B0B0()
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel((void*)"EndScreenPanel");
    Object_14038FF10* pLocal2 = (Object_14038FF10*)UISystem::GetPanel((void*)"EndScreenPanelExpansion");
    return pLocal1 && sub_000000014038FF10(pLocal1) || pLocal2 && sub_000000014038FF10(pLocal2);
}
