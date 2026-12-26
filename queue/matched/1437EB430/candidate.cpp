// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) void __stdcall SuspendThread(void*);
extern "C" __declspec(dllimport) int __stdcall GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ResumeThread(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437EDFC0_1;
struct Object_1437EB430;
struct Object_1437EB430_1;
struct Object_1437EB430_1;
struct Object_1437EB430_3;
struct Object_1437EB430
{
    void* _unk0x00[2];
};
struct Object_1437EB430_1
{
    void* _unk0x00[154];
};
struct Object_1437EB430_3
{
    void* _unk0x00[6];
    int n30;                            // 0x30
    int _unk0x34;
    void* _unk0x38[147];
};

extern char g_00000001482773B3[];   // 0x00000001482773B3
void sub_00000001437E84A0(void*, void*, void*);   // 0x00000001437E84A0
void sub_00000001437EA600(int*, int, unsigned int*, int*);   // 0x00000001437EA600
void sub_00000001437EDAE0(void*, void*, void*);   // 0x00000001437EDAE0
void sub_00000001437EDFC0(Object_1437EDFC0_1*, void*, unsigned int);   // 0x00000001437EDFC0

// 0x00000001437EB430
void sub_00000001437EB430(int nArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5)
{
    sub_00000001437E84A0(pArg2, pArg3, (void*)"Stack Trace (Manual)");
    Object_1437EB430 tLocal1;
    sub_00000001437EDAE0(&tLocal1, &pArg2, &pArg3);
    if (nArg1 & 0x2000000)
    {
        Object_1437EB430_1 tLocal2;
        tLocal2 = *(Object_1437EB430_1*)pArg4;
        sub_00000001437EDFC0((Object_1437EDFC0_1*)(&tLocal1), &tLocal2, 0);
        return;
    }
    int nLocal3 = GetCurrentThreadId();
    unsigned int nLocal4 = 0;
    int nLocal5 = 0;
    int aLocal6[128];
    sub_00000001437EA600((int*)aLocal6, 128, &nLocal4, &nLocal5);
    ((void (*)(void*, void*, int, int))pArg2)(pArg3, (void*)"Showing %d/%d threads...", nLocal4, nLocal5);
    unsigned int nLocal7 = 0;
    for (; nLocal7 < nLocal4; ++nLocal7)
    {
        int nLocal8 = aLocal6[nLocal7];
        void* pLocal9 = OpenThread(74, 0, nLocal8);
        ((void (*)(void*, void*))pArg2)(pArg3, g_00000001482773B3);
        ((void (*)(void*, void*, int))pArg2)(pArg3, nLocal8 == nLocal3 ? (void*)"--- Thread ID: %d [Current Thread] ---" : (void*)"--- Thread ID: %d ---", nLocal8);
        if (!pLocal9 && nLocal4 == 1)
        {
            pLocal9 = GetCurrentThread();
        }
        Object_1437EB430_3 tLocal10 = {};
        if (nLocal8 != nLocal3)
        {
            SuspendThread(pLocal9);
            tLocal10.n30 = 0x10000B;
            int nLocal11 = GetThreadContext(pLocal9, &tLocal10);
            ResumeThread(pLocal9);
            if (!nLocal11)
            {
                ((void (*)(void*, void*, int))pArg2)(pArg3, (void*)"**** Unable to retrieve thread context, error: %d", GetLastError());
                continue;
            }
        }
        else
        {
            *(Object_1437EB430_1*)(&tLocal10) = *(Object_1437EB430_1*)pArg4;
        }
        sub_00000001437EDFC0((Object_1437EDFC0_1*)(&tLocal1), &tLocal10, nLocal8 == nLocal3 ? nArg5 : 0);
        CloseHandle(pLocal9);
    }
}
