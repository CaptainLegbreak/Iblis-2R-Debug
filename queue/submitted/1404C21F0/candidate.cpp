// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_14010F420_UI;

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};

// 0x00000001404C21F0
int sub_00000001404C21F0()
{
    Unk_14010F420_UI* pLocal1 = UISystem::GetPropertyStore();
    int nLocal2 = sub_00000001404C5AB0(pLocal1, (void*)-8967185856902753998LL);
    return sub_00000001404032B0(11) && nLocal2 == 3 ? 1 : 0;
}
