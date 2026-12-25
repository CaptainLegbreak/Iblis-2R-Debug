// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
class UISystem
{
public:
    static bool GetRenderingToHD();   // 0x000000014158F0B0
};
void OnClosed(void*);   // 0x00000001415B0680
void sub_0000000143F45C40(void*);   // 0x0000000143F45C40
void* sub_0000000143F4A1D0(void*);   // 0x0000000143F4A1D0
void sub_0000000143F95AE0(void*);   // 0x0000000143F95AE0

// 0x0000000143F44E00
void sub_0000000143F44E00(void* pArg1)
{
    if (UISystem::GetRenderingToHD())
    {
        void* pLocal1 = sub_0000000143F4A1D0((void*)"HUDPanel");
        if (pLocal1)
            sub_0000000143F95AE0(pLocal1);
    }
    if (sub_0000000140336790())
        sub_0000000143F45C40(pArg1);
    OnClosed(pArg1);
}
