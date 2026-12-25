// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C7A70;
struct Object_1408C7A70
{
    char _unk0x00;
};

bool sub_00000001408C9900(void*, void*);   // 0x00000001408C9900
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x00000001408C7A70
bool sub_00000001408C7A70(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel((void*)"PlayerInventoryExpansionLayout");
    void* pLocal2 = UISystem::GetPanel((void*)"PlayerInventoryOriginalLayout");
    Object_1408C7A70 tLocal3 = {};
    return sub_00000001408C9900(&tLocal3, pLocal2) || sub_00000001408C9900(&tLocal3, pLocal1) || sub_00000001408C9900(&tLocal3, pArg1);
}
