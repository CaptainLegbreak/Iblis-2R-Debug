// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>
#include <cstdlib>

struct Object_141969BE0;
struct Object_141969BE0_1;
struct Object_141969BE0_1
{
    char _unk0x00[0x800];
};
struct Object_141969BE0
{
    char _unk0x00[0x400];
};

extern char g_0000000146006337[];   // 0x0000000146006337
extern void* g_0000000149A3E2B0[];   // 0x0000000149A3E2B0
extern int gbWritingCrashReport;   // 0x000000014ADE167C
void sub_0000000141962730();   // 0x0000000141962730
char const* ERRORMANAGER_StripSourcePath(char const*);   // 0x0000000141969FB0
void sub_000000014196A760(void*, void*, int);   // 0x000000014196A760
void sub_000000014196D270(void*, void*, void*, void*, unsigned int, int, unsigned char);   // 0x000000014196D270
int ERRORMANAGER_ReportNestedError(char const*, int, char const*);   // 0x000000014196D7C0
bool sub_0000000141972AE0();   // 0x0000000141972AE0
bool sub_00000001437D7640();   // 0x00000001437D7640
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010

// 0x0000000141969BE0
void sub_0000000141969BE0(int nArg1, void* pArg2, int nArg3, void* pArg4, ...)
{
    void* pLocal1 = nullptr;
    if (nArg1 == 10)
    {
        pLocal1 = pArg2;
        pArg2 = (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\ErrorManager.cpp";
    }
    if (ERRORMANAGER_ReportNestedError((char const*)pArg2, nArg3, (char const*)pArg4))
        return;
    gbWritingCrashReport = 1;
    if (!pArg4)
        pArg4 = (void*)"<no reason given>";
    sub_000000014196A760(g_0000000146006337, (void*)"---finished error callback---\n", 0);
    sub_0000000141962730();
    int nLocal2 = nArg1 != 5 && nArg1 != 6 && nArg1 != 2 && nArg1 != 10 ? 0 : 1;
    if (!sub_0000000141972AE0() && nArg1 != 10)
    {
        va_list pLocal3;
        va_start(pLocal3, pArg4);
        Object_141969BE0 tLocal4;
        SStrVPrintf((char*)(&tLocal4), 0x400, (char const*)pArg4, (char*)pLocal3);
        va_end(pLocal3);
        char* pLocal5 = (char*)ERRORMANAGER_StripSourcePath((char const*)pArg2);
        void* pLocal6 = g_0000000149A3E2B0[nArg1];
        Object_141969BE0_1 tLocal7;
        SStrPrintf((char*)(&tLocal7), 0x800, (char const*)"[%s] (%s) failed at %s(%i)", pLocal6, &tLocal4, pLocal5, nArg3);
        bool bLocal8 = sub_00000001437D7640();
        sub_000000014196D270(&tLocal7, &tLocal4, nullptr, nullptr, nArg3, 0, bLocal8);
    }
    if (nLocal2 == 0)
        gbWritingCrashReport = 0;
    bool bLocal9 = sub_00000001437D7640() || nArg1 == 2;
    if (bLocal9)
        abort();
}
