// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_0000000149CBFDB0[];   // 0x0000000149CBFDB0
extern char g_0000000149CBFE48[];   // 0x0000000149CBFE48
extern char g_0000000149CBFE60[];   // 0x0000000149CBFE60
extern char g_0000000149CBFEF8[];   // 0x0000000149CBFEF8
extern char g_0000000149CBFF10[];   // 0x0000000149CBFF10
extern char g_0000000149CBFFA8[];   // 0x0000000149CBFFA8
extern char g_0000000149CBFFC0[];   // 0x0000000149CBFFC0
extern char g_0000000149CC0058[];   // 0x0000000149CC0058
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void sub_00000001444F94A0(long long, int, long long, int, long long);   // 0x00000001444F94A0
void sub_00000001444F96B0(void*, int, int, void*);   // 0x00000001444F96B0
void sub_00000001444F9740(void*, int, int, void*);   // 0x00000001444F9740

// 0x00000001444F7D00
void sub_00000001444F7D00(long long nArg1, int nArg2, int nArg3, int nArg4, long long nArg5, int nArg6, int nArg7, int nArg8)
{
    long long nLocal1 = (long long)sub_0000000143AE6080((long long)nArg7 * (long long)nArg2);
    void* pLocal2 = sub_0000000143AE6080(nArg3 < nArg2 ? nArg2 : nArg3);
    void* pLocal3 = sub_0000000143AE6080(nArg2);
    void* pLocal4 = sub_0000000143AE6080(nArg6);
    if (nLocal1 == 0 || !pLocal2 || !pLocal3 || !pLocal4)
    {
    }
    else
    {
        (void)(nArg3 > 0 || (_wassert((wchar_t const*)g_0000000149CBFE48, (wchar_t const*)g_0000000149CBFDB0, 434), 0));
        (void)(nArg2 > 0 || (_wassert((wchar_t const*)g_0000000149CBFEF8, (wchar_t const*)g_0000000149CBFE60, 435), 0));
        (void)(nArg7 > 0 || (_wassert((wchar_t const*)g_0000000149CBFFA8, (wchar_t const*)g_0000000149CBFF10, 436), 0));
        (void)(nArg6 > 0 || (_wassert((wchar_t const*)g_0000000149CC0058, (wchar_t const*)g_0000000149CBFFC0, 437), 0));
        int nLocal5 = 0;
        for (; nLocal5 < nArg2; ++nLocal5)
        {
            sub_00000001444F94A0(nArg1 + (long long)(nArg4 * nLocal5), nArg3, nLocal1 + (long long)(nArg7 * nLocal5), nArg7, (long long)pLocal2);
        }
        nLocal5 = 0;
        for (; nLocal5 < nArg7; ++nLocal5)
        {
            sub_00000001444F96B0((void*)(nLocal1 + (long long)nLocal5), nArg7, nArg2, pLocal3);
            sub_00000001444F94A0((long long)pLocal3, nArg2, (long long)pLocal4, nArg6, (long long)pLocal2);
            sub_00000001444F9740((void*)(nArg5 + (long long)nLocal5), nArg8, nArg6, pLocal4);
        }
    }
    free((void*)nLocal1);
    free(pLocal2);
    free(pLocal3);
    free(pLocal4);
}
