// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000141979DA0(int, int);   // 0x0000000141979DA0
void sub_000000014197BC30(unsigned char);   // 0x000000014197BC30
float sub_00000001419818F0(void*);   // 0x00000001419818F0
int sub_000000014199C060();   // 0x000000014199C060
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143D0CDE0
float sub_0000000143D0CDE0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    bool bLocal1 = sub_0000000141979DA0(sub_000000014199C060(), 1);
    LogWrite((char const*)"\"ClientSocialGameService\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientSocialGameService.cpp", 198, (char const*)"Session data update complete. Can Local user play online? Success: %d, sessionId: %s", nArg2, sub_000000014033DC20(pArg3));
    if (bLocal1)
    {
        LogWrite((char const*)"\"ClientSocialGameService\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientSocialGameService.cpp", 202, (char const*)"Updating session joinability");
        sub_000000014197BC30(nArg2);
    }
    return sub_00000001419818F0(pArg3);
}
