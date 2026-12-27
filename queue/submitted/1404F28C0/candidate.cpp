// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
int sub_0000000140367E00();   // 0x0000000140367E00
bool GameShouldExitGame();   // 0x000000014038F3E0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403AC920();   // 0x00000001403AC920
bool SCMD_GetPlayerActNo();   // 0x00000001404F27A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014053D850(unsigned char);   // 0x000000014053D850

// 0x00000001404F28C0
void Handle_SCMD_STARTACT(void* pArg1)
{
    if (!GameShouldExitGame())
    {
        gfGameRunning = 1;
        g_0000000149D2BB14 = 0;
        sub_000000014053D850((unsigned char)SCMD_GetPlayerActNo());
        sub_000000014049F190(sub_000000014039CEC0(sub_0000000140367E00()));
        sub_00000001403AC920();
    }
}
