// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BF300;
struct Unk_14010F420_UI;
struct Object_1408BF300
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};

bool sub_000000014055F850(void*, void*);   // 0x000000014055F850
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};

// 0x00000001408BF300
bool sub_00000001408BF300(Object_1408BF300* pArg1)
{
    Unk_14010F420_UI* pLocal1 = UISystem::GetPropertyStore();
    return sub_000000014055F850(pLocal1, (void*)-8264922637945197612LL) && pArg1->n630 == 4;
}
