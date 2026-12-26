// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) void __stdcall SuspendThread(void*);
extern "C" __declspec(dllimport) int __stdcall GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ResumeThread(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437E7DB0;
struct Object_1437EDE70_1;
struct Object_1437EA900;
struct Object_1437EA900_1;
struct Object_1437EA900_2;
struct Object_1437EA900_3;
struct Object_1437EA900_4;
struct Object_1437EA900_5;
struct Object_1437EA900_5;
struct Object_1437EA900_7;
struct Object_1437EA900
{
    void* _unk0x00[3];
};
struct Object_1437EA900_1
{
    void* _unk0x00[3];
};
struct Object_1437EA900_2
{
};
struct Object_1437EA900_3
{
};
struct Object_1437EA900_4
{
    void* _unk0x00[3];
};
struct Object_1437EA900_5
{
    void* _unk0x00[154];
};
struct Object_1437EA900_7
{
    void* _unk0x00[6];
    int n30;                            // 0x30
    int _unk0x34;
    void* _unk0x38[147];
};

extern char g_000000014827739E[];   // 0x000000014827739E
extern char g_000000014B09E360[];   // 0x000000014B09E360
extern char g_000000014B09E398[];   // 0x000000014B09E398
// iblis: differs only its bytes are used here
extern char g_000000014B09E3B8[];   // 0x000000014B09E3B8
// iblis: differs only its bytes are used here
int sub_00000001437E7DB0(Object_1437E7DB0*);   // 0x00000001437E7DB0
void sub_00000001437E84A0(void*, void*, void*);   // 0x00000001437E84A0
int sub_00000001437EA280();   // 0x00000001437EA280
// iblis: differs the result is used here
void sub_00000001437EA600(int*, int, unsigned int*, int*);   // 0x00000001437EA600
void sub_00000001437ED8B0(void*, void*);   // 0x00000001437ED8B0
void sub_00000001437ED8F0(void*, void*);   // 0x00000001437ED8F0
void* sub_00000001437ED970(void*, void*);   // 0x00000001437ED970
void* sub_00000001437EDA40(void*, void*, void*);   // 0x00000001437EDA40
void sub_00000001437EDA80(void*, void*, void*, void*);   // 0x00000001437EDA80
void sub_00000001437EDCC0(void*);   // 0x00000001437EDCC0
void sub_00000001437EDD00(void*);   // 0x00000001437EDD00
void sub_00000001437EDD80(void*);   // 0x00000001437EDD80
void sub_00000001437EDE70(Object_1437EDE70_1*, void*, void*, int);   // 0x00000001437EDE70

// 0x00000001437EA900
void sub_00000001437EA900(int nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    sub_00000001437E84A0(pArg2, pArg3, (void*)"Stack Trace (Using DBGHELP.DLL)");
    Object_1437EA900_1 tLocal2;
    Object_1437EA900 tLocal1;
    sub_00000001437ED8F0(&tLocal1, sub_00000001437EDA40(&tLocal2, &pArg2, &pArg3));
    if (!sub_00000001437E7DB0((Object_1437E7DB0*)g_000000014B09E360))
    {
        ((void (*)(void*, void*, int))pArg2)(pArg3, (void*)"****  Couldn't load DBGHELP.DLL, error: %d", GetLastError());
        sub_00000001437EDD00(&tLocal1);
        return;
    }
    Object_1437EA900_2 tLocal5 = {};
    unsigned short nLocal4;
    sub_00000001437ED970(&nLocal4, &tLocal5);
    int nLocal3 = ((int (*)())((void*)(*(long long*)g_000000014B09E398)))();
    nLocal3 |= 16;
    nLocal3 |= 4;
    ((void (*)(int))((void*)(*(long long*)g_000000014B09E3B8)))(nLocal3);
    int nLocal6 = sub_00000001437EA280();
    if (!nLocal6)
    {
        ((void (*)(void*, void*, int))pArg2)(pArg3, (void*)"****  Couldn't initialize Debug Help library, error: %d", GetLastError());
        sub_00000001437EDD80(&nLocal4);
        sub_00000001437EDD00(&tLocal1);
        return;
    }
    Object_1437EA900_3 tLocal8 = {};
    unsigned short nLocal7;
    sub_00000001437ED8B0(&nLocal7, &tLocal8);
    if (nArg1 & 0x20000)
    {
        Object_1437EA900_4 tLocal9;
        sub_00000001437EDA80(&tLocal9, &nArg1, &pArg2, &pArg3);
        if (nArg1 & 0x2000000)
        {
            Object_1437EA900_5 tLocal10;
            tLocal10 = *(Object_1437EA900_5*)pArg4;
            sub_00000001437EDE70((Object_1437EDE70_1*)(&tLocal9), (void*)1, &tLocal10, 0);
        }
        else
        {
            int nLocal11 = GetCurrentThreadId();
            unsigned int nLocal12 = 0;
            int nLocal13 = 0;
            int aLocal14[128];
            sub_00000001437EA600((int*)aLocal14, 128, &nLocal12, &nLocal13);
            ((void (*)(void*, void*, int, int))pArg2)(pArg3, (void*)"Showing %d/%d threads...", nLocal12, nLocal13);
            unsigned int nLocal15 = 0;
            for (; nLocal15 < nLocal12; ++nLocal15)
            {
                int nLocal16 = aLocal14[nLocal15];
                void* pLocal17 = OpenThread(74, 0, nLocal16);
                ((void (*)(void*, void*))pArg2)(pArg3, g_000000014827739E);
                ((void (*)(void*, void*, int))pArg2)(pArg3, nLocal16 == nLocal11 ? (void*)"--- Thread ID: %d [Current Thread] ---" : (void*)"--- Thread ID: %d ---", nLocal16);
                if (!pLocal17 && nLocal12 == 1)
                {
                    pLocal17 = GetCurrentThread();
                }
                if (!pLocal17)
                {
                    ((void (*)(void*, void*, int))pArg2)(pArg3, (void*)"**** Unable to gain access to the thread, error: ", GetLastError());
                    continue;
                }
                Object_1437EA900_7 tLocal18 = {};
                if (nLocal16 != nLocal11)
                {
                    SuspendThread(pLocal17);
                    tLocal18.n30 = 0x10000B;
                    int nLocal19 = GetThreadContext(pLocal17, &tLocal18);
                    ResumeThread(pLocal17);
                    if (!nLocal19)
                    {
                        ((void (*)(void*, void*, int))pArg2)(pArg3, (void*)"**** Unable to retrieve thread context, error: %d", GetLastError());
                        continue;
                    }
                }
                else
                {
                    *(Object_1437EA900_5*)(&tLocal18) = *(Object_1437EA900_5*)pArg4;
                }
                sub_00000001437EDE70((Object_1437EDE70_1*)(&tLocal9), pLocal17, &tLocal18, nLocal16 == nLocal11 ? nArg5 : 0);
                CloseHandle(pLocal17);
            }
        }
    }
    sub_00000001437EDCC0(&nLocal7);
    sub_00000001437EDD80(&nLocal4);
    sub_00000001437EDD00(&tLocal1);
}
