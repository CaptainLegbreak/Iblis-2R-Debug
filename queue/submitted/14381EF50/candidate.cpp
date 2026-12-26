// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) int __stdcall FormatMessageA(int, void*, int, int, void*, int, void*);

int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
int sub_0000000143AF6BF0(void*, void*, void*, void*);   // 0x0000000143AF6BF0

// 0x000000014381EF50
void sub_000000014381EF50(unsigned int nArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = 0;
    switch (nArg1)
    {
    case -1073741819:
    {
        pLocal1 = (void*)"ACCESS_VIOLATION";
        break;
    }
    case -2147483646:
    {
        pLocal1 = (void*)"DATATYPE_MISALIGNMENT";
        break;
    }
    case -2147483645:
    {
        pLocal1 = (void*)"BREAKPOINT";
        break;
    }
    case -2147483644:
    {
        pLocal1 = (void*)"SINGLE_STEP";
        break;
    }
    case -1073741684:
    {
        pLocal1 = (void*)"ARRAY_BOUNDS_EXCEEDED";
        break;
    }
    case -1073741683:
    {
        pLocal1 = (void*)"FLT_DENORMAL_OPERAND";
        break;
    }
    case -1073741682:
    {
        pLocal1 = (void*)"FLT_DIVIDE_BY_ZERO";
        break;
    }
    case -1073741681:
    {
        pLocal1 = (void*)"FLT_INEXACT_RESULT";
        break;
    }
    case -1073741680:
    {
        pLocal1 = (void*)"FLT_INVALID_OPERATION";
        break;
    }
    case -1073741679:
    {
        pLocal1 = (void*)"FLT_OVERFLOW";
        break;
    }
    case -1073741678:
    {
        pLocal1 = (void*)"FLT_STACK_CHECK";
        break;
    }
    case -1073741677:
    {
        pLocal1 = (void*)"FLT_UNDERFLOW";
        break;
    }
    case -1073741676:
    {
        pLocal1 = (void*)"INT_DIVIDE_BY_ZERO";
        break;
    }
    case -1073741675:
    {
        pLocal1 = (void*)"INT_OVERFLOW";
        break;
    }
    case -1073741674:
    {
        pLocal1 = (void*)"PRIV_INSTRUCTION";
        break;
    }
    case -1073741818:
    {
        pLocal1 = (void*)"IN_PAGE_ERROR";
        break;
    }
    case -1073741795:
    {
        pLocal1 = (void*)"ILLEGAL_INSTRUCTION";
        break;
    }
    case -1073741787:
    {
        pLocal1 = (void*)"NONCONTINUABLE_EXCEPTION";
        break;
    }
    case -1073741571:
    {
        pLocal1 = (void*)"STACK_OVERFLOW";
        break;
    }
    case -1073741786:
    {
        pLocal1 = (void*)"INVALID_DISPOSITION";
        break;
    }
    case -2147483647:
    {
        pLocal1 = (void*)"GUARD_PAGE";
        break;
    }
    case -1073741816:
    {
        pLocal1 = (void*)"INVALID_HANDLE";
    }
    }
    if (pLocal1)
    {
        sub_0000000143AF6BF0(pArg2, (void*)(unsigned long long)nArg3, pLocal1, (void*)0xFFFFFFFFFFFFFFFFULL);
        return;
    }
    void* pLocal2 = GetModuleHandleW((void*)L"ntdll.dll");
    if (pLocal2)
    {
        unsigned int nLocal3 = FormatMessageA(0xA00, pLocal2, nArg1, 0x400, pArg2, nArg3, 0);
        if (nLocal3 > 0)
        {
            return;
        }
    }
    sub_00000001404D12A0(pArg2, (void*)(unsigned long long)nArg3, (void*)"unknown exception (%u)", nArg1);
}
