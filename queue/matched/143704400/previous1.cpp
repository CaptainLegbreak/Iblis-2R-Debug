// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014824A80D[];   // 0x000000014824A80D
extern char g_000000014824A80E[];   // 0x000000014824A80E
void* sub_0000000143704370(void*);   // 0x0000000143704370
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000143704400
int sub_0000000143704400(long long nArg1, long long nArg2, long long nArg3, char* pArg4)
{
    long long nLocal1 = (long long)sub_0000000143704370((void*)nArg3);
    long long nLocal2 = nLocal1 - nArg3;
    bool bLocal3 = pArg4[0] != 0;
    if (nArg3 == nArg1)
    {
        char* pLocal4 = pArg4;
        return SStrPrintf((char*)nLocal1, nArg2 - nLocal2, (char const*)"%s%s", bLocal3 ? (void*)"." : g_000000014824A80D, pLocal4);
    }
    char* pLocal5 = pArg4;
    return SStrPrintf((char*)nArg1, nArg2, (char const*)"%.*s%s%s", (int)nLocal2, nArg3, bLocal3 ? (void*)"." : g_000000014824A80E, pLocal5);
}
