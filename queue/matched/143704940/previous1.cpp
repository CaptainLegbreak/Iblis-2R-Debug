// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000143704940
int sub_0000000143704940(void* pArg1, void* pArg2, int nArg3)
{
    return SStrPrintf((char*)pArg2, (unsigned long long)(unsigned int)nArg3, (char const*)"%s\\%s", "Fonts", pArg1);
}
