// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014ABD7830;   // 0x000000014ABD7830
extern unsigned char g_000000014ABD7831;   // 0x000000014ABD7831
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
// iblis: differs this caller does not show the class behind the pointer
void Update();   // 0x000000014158DE80
void D2WinDrawAll();   // 0x00000001416CC760

// 0x00000001416CFA80
void* sub_00000001416CFA80(void* pArg1, void* pArg2, void* pArg3)
{
    Update();
    D2WinDrawAll();
    if (!g_000000014ABD7831)
        g_000000014ABD7830 = 0;
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
