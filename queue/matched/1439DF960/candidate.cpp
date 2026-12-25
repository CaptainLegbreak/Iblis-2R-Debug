// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall AttachConsole(int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void __stdcall MessageBoxA(int, void*, void*, int);

int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
extern "C" void exit(int);
extern "C" void* __acrt_iob_func(unsigned int);
void sub_0000000143B10C20(void*, void*, void*);   // 0x0000000143B10C20

// 0x00000001439DF960
void sub_00000001439DF960(void* pArg1)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    int nLocal3 = AttachConsole(-1);
    if (nLocal3)
    {
        nLocal1 = 1;
        nLocal2 = 1;
    }
    else
    {
        int nLocal4 = GetLastError();
        if (nLocal4 == 5)
        {
            nLocal1 = 1;
        }
    }
    if (nLocal1)
    {
        sub_0000000140905B70(__acrt_iob_func(2), (void*)"Tracy Profiler initialization failure: %s\n", pArg1);
        if (nLocal2)
        {
            sub_0000000143B10C20((void*)"CONOUT$", (void*)"w", __acrt_iob_func(2));
            sub_0000000140905B70(__acrt_iob_func(2), (void*)"Tracy Profiler initialization failure: %s\n", pArg1);
        }
    }
    else
    {
        MessageBoxA(0, pArg1, (void*)"Tracy Profiler initialization failure", 16);
    }
    exit(0);
}
