// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141963520;
struct Object_141963520
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0xC];
};

extern char g_0000000146004D15[];   // 0x0000000146004D15
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
int sscanf(void*, void*, ...);   // 0x0000000140451140
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
bool sub_0000000141965C80(void*, void*);   // 0x0000000141965C80
void* sub_0000000141967EA0(void*);   // 0x0000000141967EA0
void* sub_000000014378F020(void*);   // 0x000000014378F020
int sub_0000000143790790(void*);   // 0x0000000143790790
// iblis: differs the types here are placeholders, and the code is the same
void* bcToSystemTime(void*);   // 0x00000001437989A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141963520
void CleanBackupFile(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014378F020(pArg2);
    int nLocal4;
    int nLocal3;
    int nLocal2;
    sscanf(pLocal1, (void*)"%2d%2d%2d", &nLocal2, &nLocal3, &nLocal4);
    Object_141963520 tLocal5 = {};
    tLocal5.n18 = nLocal2 > 90 ? nLocal2 : nLocal2 + 100;
    tLocal5.n14 = nLocal3 - 1;
    tLocal5.n10 = nLocal4;
    void* pLocal6 = bcToSystemTime(&tLocal5);
    if (sub_0000000141965C80(pArg1, pLocal6))
    {
        return;
    }
    void* pLocal7 = sub_0000000140419150(pArg1, pLocal6);
    void* pLocal8 = sub_0000000141967EA0((void*)8640);
    if (sub_0000000140388CB0((long long)pLocal7, (long long)pLocal8))
    {
        return;
    }
    LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000146004D15, "CleanBackupFile: deleting %s", pArg2);
    int nLocal9 = sub_0000000143790790(pArg2);
}
