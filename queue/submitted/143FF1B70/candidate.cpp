// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;

bool sub_0000000140336790();   // 0x0000000140336790
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x0000000143FF1B70
void sub_0000000143FF1B70(void* pArg1)
{
    if (sub_0000000140336790())
    {
        D2UIWidgetStrc* pLocal1 = (D2UIWidgetStrc*)UISystem::GetPanel((void*)"MainMenuButtonRibbon");
        if (pLocal1)
            sub_00000001415B5F80(pLocal1);
    }
    OnClosed(pArg1);
}
