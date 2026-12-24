// Source/Fog/platform/PlatformServicesCom.cpp
// Platform services startup step. Written from the disassembly.

bool sub_000000014378F980(void* pMember);   // 0x000000014378F980
void sub_000000014378F8B0(void* pMember);   // 0x000000014378F8B0
extern unsigned char g_000000014AF733F8[];   // 0x000000014AF733F8
void sub_000000014199F3C0();   // 0x000000014199F3C0
void sub_000000014197C8B0();   // 0x000000014197C8B0

// 0x000000014199DBA0
void sub_000000014199DBA0()
{
    if (sub_000000014378F980(g_000000014AF733F8))
    {
        sub_000000014378F8B0(g_000000014AF733F8);
    }

    sub_000000014199F3C0();
    sub_000000014197C8B0();
}
