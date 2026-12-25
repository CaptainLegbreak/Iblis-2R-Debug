// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_0000000149CBFCF0[];   // 0x0000000149CBFCF0
extern char g_0000000149CBFD88[];   // 0x0000000149CBFD88
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001444F83E0(void*, int, void*, int);   // 0x00000001444F83E0
void sub_00000001444F8A90(void*, int, void*);   // 0x00000001444F8A90
void sub_00000001444F8EF0(void*, int, void*);   // 0x00000001444F8EF0
int sub_00000001444F93F0(int, int);   // 0x00000001444F93F0
int sub_00000001444F9440(int, int);   // 0x00000001444F9440

// 0x00000001444F94A0
void sub_00000001444F94A0(long long nArg1, int nArg2, long long nArg3, int nArg4, long long nArg5)
{
    if (nArg2 == nArg4)
    {
        memcpy((void*)nArg3, (const void*)nArg1, nArg2);
        return;
    }
    int nLocal1 = sub_00000001444F9440(nArg2, nArg4);
    if (nLocal1 > 0)
    {
        long long nLocal2 = 0;
        int nLocal3 = nArg2;
        (void)(nArg5 != 0 || (_wassert((wchar_t const*)g_0000000149CBFD88, (wchar_t const*)g_0000000149CBFCF0, 382), 0));
        long long nLocal4 = nArg5 + (long long)sub_00000001444F93F0(nArg2, 1);
        for (int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
        {
            int nLocal6 = sub_00000001444F93F0(nLocal3, 1);
            long long nLocal7 = nLocal5 == 0 ? nArg1 : nLocal2;
            if (nLocal5 == nLocal1 - 1 && nLocal6 == nArg4)
                nLocal2 = nArg3;
            else
                nLocal2 = nLocal5 & 1 ? nLocal4 : nArg5;
            if (nLocal3 & 1)
                sub_00000001444F8EF0((void*)nLocal7, nLocal3, (void*)nLocal2);
            else
                sub_00000001444F8A90((void*)nLocal7, nLocal3, (void*)nLocal2);
            nLocal3 = nLocal6;
        }
        if (nLocal3 != nArg4)
            sub_00000001444F83E0((void*)nLocal2, nLocal3, (void*)nArg3, nArg4);
        return;
    }
    sub_00000001444F83E0((void*)nArg1, nArg2, (void*)nArg3, nArg4);
}
