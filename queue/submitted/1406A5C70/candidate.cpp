// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern void* sghDialogWaitingForOther;   // 0x0000000149E89D50
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void* sub_000000014069F320(void*, void*, int);   // 0x000000014069F320
void sub_000000014069F460(void*, void*, int, int, void*, int);   // 0x000000014069F460
bool sub_00000001406AADF0(unsigned char);   // 0x00000001406AADF0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
class UISystem
{
public:
    static bool GetRenderingToHD();   // 0x000000014158F0B0
};

// 0x00000001406A5C70
void sub_00000001406A5C70()
{
#line 1897 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT(!sghDialogWaitingForOther);
    if (sub_0000000140336790())
        sghDialogWaitingForOther = sub_000000014069F320((void*)sub_00000001406AADF0, (void*)sub_00000001406AADF0, 1);
    else if (UISystem::GetRenderingToHD())
        sghDialogWaitingForOther = sub_000000014069F320((void*)sub_00000001406AADF0, (void*)sub_00000001406AADF0, 1);
    else
        sghDialogWaitingForOther = sub_000000014069F0A0(320, 100, (void*)sub_00000001406AADF0, (void*)sub_00000001406AADF0, 1, 1);
    void* pLocal1 = sub_0000000140F44550(0xFCB);
    void* pLocal2 = sghDialogWaitingForOther;
    sub_000000014069F460(pLocal2, pLocal1, 0, 1, nullptr, 0);
    void* pLocal3 = sub_0000000140F44550(0xD48);
    void* pLocal4 = sghDialogWaitingForOther;
    sub_000000014069F460(pLocal4, pLocal3, 0, 1, (void*)sub_00000001406AADF0, 1);
}
