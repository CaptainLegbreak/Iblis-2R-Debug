#include <windows.h>
#include <malloc.h>

struct ExceptionReport
{
    EXCEPTION_POINTERS tPointers;       // 0x000
    EXCEPTION_RECORD tRecord;           // 0x010
    CONTEXT tContext;                   // 0x0B0
};

extern const volatile unsigned int g_0000000148276CB4;   // 0x0000000148276CB4
extern const int g_0000000148276CB0;   // 0x0000000148276CB0

// 0x00000001437D8C40
EXCEPTION_POINTERS* sub_00000001437D8C40(ExceptionReport* pReport, void*, unsigned int nSkip)
{
    void* pStack = _alloca(g_0000000148276CB4);   // the original loads the size by itself before it widens it (mov eax, [x]; mov eax, eax); the plain constant folds the two
    RtlCaptureContext(&pReport->tContext);
    ++nSkip;
    __try
    {
        for (unsigned int i = 0; i < nSkip; ++i)
        {
            DWORD64 nImageBase;
            PRUNTIME_FUNCTION pFunction = RtlLookupFunctionEntry(pReport->tContext.Rip, &nImageBase, nullptr);
            if (pFunction)
            {
                void* pHandlerData;
                DWORD64 nEstablisher;
                RtlVirtualUnwind(0, nImageBase, pReport->tContext.Rip, pFunction, &pReport->tContext, &pHandlerData, &nEstablisher, nullptr);
            }
            else if ((pReport->tContext.ContextFlags & CONTEXT_CONTROL) == CONTEXT_CONTROL)
            {
                pReport->tContext.Rip = *(DWORD64*)pReport->tContext.Rsp;
                pReport->tContext.Rsp += 8;
            }
        }
    }
    __except (EXCEPTION_EXECUTE_HANDLER)
    {
    }
    pReport->tPointers.ExceptionRecord = &pReport->tRecord;
    pReport->tPointers.ContextRecord = &pReport->tContext;
    pReport->tRecord.ExceptionCode = 0xC0000420;
    pReport->tRecord.ExceptionFlags = 0;
    pReport->tRecord.ExceptionRecord = nullptr;
    pReport->tRecord.ExceptionAddress = *(void**)((char*)&pReport->tContext + g_0000000148276CB0);
    pReport->tRecord.NumberParameters = 0;
    return &pReport->tPointers;
}
