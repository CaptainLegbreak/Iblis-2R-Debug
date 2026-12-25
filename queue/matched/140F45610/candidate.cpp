// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern unsigned char g_00000001499EFD16;   // 0x00000001499EFD16
extern unsigned char g_00000001499EFD17;   // 0x00000001499EFD17
extern unsigned char g_00000001499EFD18;   // 0x00000001499EFD18
extern unsigned char g_00000001499EFD19;   // 0x00000001499EFD19
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140F45610
void sub_0000000140F45610()
{
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140F44550(0x14D0);
    if (strlen((const char*)pLocal1) > 1)
        g_00000001499EFD16 = 75;
    else
        g_00000001499EFD16 = pLocal1[0];
    pLocal1 = (unsigned char*)sub_0000000140F44550(0x14D1);
    if (strlen((const char*)pLocal1) > 1)
        g_00000001499EFD17 = 77;
    else
        g_00000001499EFD17 = pLocal1[0];
    pLocal1 = (unsigned char*)sub_0000000140F44550(0x14D2);
    if (strlen((const char*)pLocal1) > 1)
        g_00000001499EFD18 = 66;
    else
        g_00000001499EFD18 = pLocal1[0];
    pLocal1 = (unsigned char*)sub_0000000140F44550(0x14D3);
    if (strlen((const char*)pLocal1) > 1)
    {
        g_00000001499EFD19 = 84;
        return;
    }
    g_00000001499EFD19 = pLocal1[0];
}
