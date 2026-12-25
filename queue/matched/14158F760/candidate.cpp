// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct PanelManager;

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* GetChildPanel(PanelManager*, void*);   // 0x0000000141621B80

namespace UISystem {
// 0x000000014158F760
void* GetPanel(void* pArg1)
{
    return g_000000014AAE1FC8 ? GetChildPanel((PanelManager*)g_000000014AAE1FC8, pArg1) : 0;
}
}
