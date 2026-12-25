// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Unk_14010F420_UI;

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x0000000143F64840
void sub_0000000143F64840(D2UIWidgetStrc* pArg1)
{
    Unk_14010F420_UI* pLocal1 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)0x7D8F57E3857C067D);
    if (sub_0000000140336790())
        sub_00000001415B5FB0(pArg1);
    sub_0000000140513140(sub_0000000140512880());
    OnClosed(pArg1);
}
