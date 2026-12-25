// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

typedef void (*Fn_14534B9D0)(void*, int, void*, void*);

extern char g_0000000149CF84D0[];   // 0x0000000149CF84D0
extern char g_0000000149CF85C8[];   // 0x0000000149CF85C8
extern Fn_14534B9D0 g_000000014B89C6E8;   // 0x000000014B89C6E8
extern void* g_000000014B89C6F8;   // 0x000000014B89C6F8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014534B9D0
void sub_000000014534B9D0(int nArg1, int nArg2, ...)
{
    if (g_000000014B89C6E8)
    {
        void* pLocal1;
        switch (nArg2)
        {
        case 0:
            pLocal1 = (void*)"Returns.";
            break;
        case 1:
            pLocal1 = (void*)"Returns %d.";
            break;
        case 16:
            pLocal1 = (void*)"Returns.  Status = %d.";
            break;
        case 17:
            pLocal1 = (void*)"Returns %d.  Status = %d.";
            break;
        case 18:
            pLocal1 = (void*)"Returns %d.  Status = %p.";
            break;
        default:
            (void)(0 || (_wassert((wchar_t const*)g_0000000149CF85C8, (wchar_t const*)g_0000000149CF84D0, 67), 0));
            pLocal1 = (void*)"Returns.";
        }
        va_list pLocal2;
        va_start(pLocal2, nArg2);
        g_000000014B89C6E8(g_000000014B89C6F8, nArg1, pLocal1, pLocal2);
        va_end(pLocal2);
    }
}
