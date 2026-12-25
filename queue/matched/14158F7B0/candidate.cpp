// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct PanelManager;

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void* GetChildPanel(PanelManager*, void*);   // 0x0000000141621B80

// 0x000000014158F7B0
void* sub_000000014158F7B0(int nArg1)
{
    void* pLocal2;
    if (g_000000014AAE1FC8)
    {
        void* pLocal1 = sub_00000001404032D0(nArg1);
        pLocal2 = GetChildPanel((PanelManager*)g_000000014AAE1FC8, pLocal1);
    }
    else
    {
        pLocal2 = 0;
    }
    return pLocal2;
}
