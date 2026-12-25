// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_00000001460062AE[];   // 0x00000001460062AE
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x000000014196D780
void sub_000000014196D780(void* pArg1, void* pArg2)
{
    LOGMANAGER_LogWritePrefixedLine((char const*)g_00000001460062AE, "%s", pArg2);
}
