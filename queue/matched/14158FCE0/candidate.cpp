// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
bool sub_000000014158FC90();   // 0x000000014158FC90

// 0x000000014158FCE0
bool sub_000000014158FCE0()
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel((void*)"ConfirmationModal");
    bool bLocal2 = pLocal1 && sub_000000014038FF10(pLocal1);
    return sub_000000014158FC90() && !bLocal2;
}
