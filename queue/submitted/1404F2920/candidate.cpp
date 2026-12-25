// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
extern int g_0000000149D2BB18;   // 0x0000000149D2BB18
void sub_000000014036CAE0();   // 0x000000014036CAE0
void sub_00000001403AC900();   // 0x00000001403AC900
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001404F2920
void Handle_SCMD_ENDACT(void* pArg1)
{
    gfGameRunning = 0;
    g_0000000149D2BB14 = 1;
    sub_000000014036CAE0();
    g_0000000149D2BB18 = sub_0000000143701630();
    sub_00000001403AC900();
}
