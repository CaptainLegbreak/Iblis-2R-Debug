// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;

void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A164F0(void*, void*, void*, void*, void*);   // 0x0000000141A164F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A195F0
int sub_0000000141A195F0(void* pArg1, long long nArg2, long long nArg3, Object_141A15FD0* pArg4, void** pArg5)
{
    (void)(pArg4 || (_wassert((wchar_t const*)L"pReader", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1043), 0));
    (void)(pArg5 || (_wassert((wchar_t const*)L"aes", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1044), 0));
    long long nLocal1 = nArg2;
    long long nLocal2 = nArg2 + nArg3;
    while (nLocal1 < nLocal2)
    {
        void* pLocal3;
        long long nLocal4;
        int nLocal5 = sub_0000000141A164F0(pArg4, &nLocal1, (void*)nLocal2, &pLocal3, &nLocal4);
        if (nLocal5 < 0)
            return nLocal5;
        if (pLocal3 == (void*)0x47E8)
        {
            *pArg5 = sub_0000000141A15FD0(pArg4, nLocal1, nLocal4);
            if (*pArg5 != (void*)1)
                return -2;
        }
        nLocal1 += nLocal4;
        if (nLocal1 > nLocal2)
            return -2;
    }
    return 0;
}
