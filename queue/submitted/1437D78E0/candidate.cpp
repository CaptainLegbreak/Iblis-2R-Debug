// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileW(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FindClose(void*);
extern "C" __declspec(dllimport) int __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(void*);
extern "C" __declspec(dllimport) void __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437D9630;
struct _SYSTEMTIME;
struct Object_1437E2D60;
struct Object_1437E2D60_2;
struct sub_000000014033A950_Object;
struct Object_1437D78E0;
struct Object_1437D78E0_1;
struct Object_1437D78E0_2;
struct Object_1437D78E0_3;
struct Object_1437D78E0_4;
struct _EXCEPTION_POINTERS;
struct _EXCEPTION_RECORD;
struct Object_1437D78E0
{
    void* _unk0x00[5];
    int _unk0x28;
    unsigned char n2C;                      // 0x2C
    unsigned char _unk0x2D;
    unsigned short _unk0x2E;
    void* _unk0x30[68];
};
struct Object_1437D78E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1437D78E0_2
{
    char _unk0x00[0x11020];
    int n11020;                             // 0x11020
};
struct Object_1437D78E0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1437D78E0_4
{
    char n00;                               // 0x00
};
struct _EXCEPTION_POINTERS
{
    _EXCEPTION_RECORD* ExceptionRecord;     // 0x00
    void* ContextRecord;                    // 0x08
};
struct _EXCEPTION_RECORD
{
    int ExceptionCode;                      // 0x00
};

struct Class_1434F20F0_0
{
    ~Class_1434F20F0_0();                   // 0x0000000143790650
    void* _unk0x00[1];
};
extern char g_00000001482762F7[];   // 0x00000001482762F7
extern char g_000000014827630B[];   // 0x000000014827630B
extern char g_000000014827630E[];   // 0x000000014827630E
extern char g_000000014827630F[];   // 0x000000014827630F
extern char g_000000014827631E[];   // 0x000000014827631E
extern char g_000000014827631F[];   // 0x000000014827631F
extern void* g_0000000149AF1298;   // 0x0000000149AF1298
extern void* g_0000000149AF12A8;   // 0x0000000149AF12A8
extern char g_000000014B087080[];   // 0x000000014B087080
extern void* g_000000014B087088;   // 0x000000014B087088
extern unsigned char g_000000014B087090;   // 0x000000014B087090
extern int g_000000014B087094;   // 0x000000014B087094
extern char g_000000014B0870A0[];   // 0x000000014B0870A0
extern char g_000000014B0875A0[];   // 0x000000014B0875A0
extern char g_000000014B0876F0[];   // 0x000000014B0876F0
extern char g_000000014B088090[];   // 0x000000014B088090
extern char g_000000014B0881C8[];   // 0x000000014B0881C8
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001436E9230();   // 0x00000001436E9230
// iblis: differs the result is used here
void* sub_0000000143702EF0(void*, int);   // 0x0000000143702EF0
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void bcCloseFile(void**);   // 0x0000000143791430
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001437D68C0(int, void*, int);   // 0x00000001437D68C0
namespace SErrInternal {
int DisplayDialog(int, void*, long long, long long, void*);   // 0x00000001437D8EC0
}
void sub_00000001437D9400(unsigned int);   // 0x00000001437D9400
char const* sub_00000001437D9470(unsigned int);   // 0x00000001437D9470
void sub_00000001437D9620();   // 0x00000001437D9620
int UndecorateObjectName(Object_1437D9630*, char*, int);   // 0x00000001437D9630
void CreateErrorLogName(void*, void*, unsigned char*, int, _SYSTEMTIME*);   // 0x00000001437D9AA0
void* sub_00000001437D9EA0(void*, void*, void*, void*);   // 0x00000001437D9EA0
void LogBlizzardErrorException(void*, void*, void*, char*, int);   // 0x00000001437DA020
void LogContext(void*, void*, int);   // 0x00000001437DA160
bool sub_00000001437DA1B0(int);   // 0x00000001437DA1B0
void* sub_00000001437DC5C0(void*, void*);   // 0x00000001437DC5C0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
void* sub_00000001437E1C10();   // 0x00000001437E1C10
bool sub_00000001437E2D60(Object_1437E2D60*, void*, int, Object_1437E2D60_2*);   // 0x00000001437E2D60
bool sub_00000001437E3750(char*, void*, int, int);   // 0x00000001437E3750
void sub_00000001437E7690();   // 0x00000001437E7690
void sub_00000001437E76B0();   // 0x00000001437E76B0
int sub_00000001437E7C30(void*, void*, int, void*);   // 0x00000001437E7C30
int LogMiniDumpIsAvailable();   // 0x00000001437E7D50
void* OsTlsGetValue(int);   // 0x000000014536A1D0

// 0x00000001437D78E0
unsigned char sub_00000001437D78E0(int nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, unsigned int nArg7, _EXCEPTION_POINTERS* pArg8)
{
    if (false)
    {
        sub_0000000140BBFFF0(&pArg6);
    }
    int nLocal1 = 1;
    sub_00000001437E2D60((Object_1437E2D60*)"Internal", (void*)"Break On Errors", 0, (Object_1437E2D60_2*)(&nLocal1));
    sub_00000001437E3750((char*)"Internal", (void*)"Break On Errors", 0, nLocal1);
    if (nLocal1)
    {
        sub_00000001437D9620();
    }
    if (g_000000014B087094)
    {
        return 0;
    }
    g_000000014B087094 = 1;
    void* pLocal2;
    Lock_143E5C680(&pLocal2, g_000000014B087080);
    char aLocal3[528];
    GetModuleFileNameW(0, aLocal3, 260);
    char aLocal4[272];
    WideCharToMultiByte(0xFDE9, 0, aLocal3, -1, aLocal4, 260, 0, 0);
    Object_1437D78E0 tLocal6;
    void* pLocal5 = FindFirstFileW(aLocal3, &tLocal6);
    if (pLocal5)
    {
        FindClose(pLocal5);
    }
    char aLocal7[272];
    WideCharToMultiByte(0xFDE9, 0, &tLocal6.n2C, -1, aLocal7, 260, 0, 0);
    Object_1437D78E0_1* pLocal8 = (Object_1437D78E0_1*)sub_0000000143702EF0(aLocal7, 46);
    if (pLocal8)
    {
        pLocal8->n00 = 0;
    }
    unsigned char aLocal9[256];
    aLocal9[0] = 0;
    sub_00000001437D68C0(nArg1, aLocal9, 256);
    if (!(char)aLocal9[0])
    {
        sub_00000001437D9620();
    }
    static void* s_t14B0876D8 = pArg2;
    if (s_t14B0876D8 && (char)((unsigned char*)s_t14B0876D8)[0] && (nArg3 == -2 || nArg3 == -3) && UndecorateObjectName((Object_1437D9630*)s_t14B0876D8, g_000000014B0875A0, 256))
    {
        s_t14B0876D8 = g_000000014B0875A0;
    }
    unsigned long long nLocal10;
    if (s_t14B0876D8)
    {
        nLocal10 = (unsigned long long)SStrCopySafe(g_0000000149AF1298, s_t14B0876D8, (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298));
        g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    }
    if (nArg3 > 0)
    {
        nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)g_0000000149AF1298, (unsigned long long)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298), "(%u)", nArg3);
        g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    }
    nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)g_0000000149AF1298, (unsigned long long)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298), " : error %u: ", nArg1 & 0xFFFF);
    g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)g_0000000149AF1298, (unsigned long long)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298), "%s %s\n", aLocal9, pArg5 ? (void*)pArg5 : (void*)g_00000001482762F7);
    g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    Object_1437D78E0_3* pLocal11 = (Object_1437D78E0_3*)OsTlsGetValue(((Object_1437D78E0_2*)sub_00000001437E1C10())->n11020);
    if (pLocal11)
    {
        pLocal11 = (Object_1437D78E0_3*)(&pLocal11->n04);
        SStrCopySafe(g_0000000149AF1298, pLocal11, (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298));
    }
    LogWrite("SErr", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SErr.cpp", 874, "%s\n", g_000000014B0876F0);
    g_0000000149AF1298 = g_000000014B0876F0;
    void* pLocal12 = (void*)sub_00000001437D9470(1);
    void* pLocal13 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
    void* pLocal14 = g_0000000149AF1298;
    nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal14, (unsigned long long)pLocal13, (char const*)pLocal12, aLocal9);
    g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    void* pLocal15 = (void*)sub_00000001437D9470(2);
    void* pLocal16 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
    void* pLocal17 = g_0000000149AF1298;
    nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal17, (unsigned long long)pLocal16, (char const*)pLocal15, aLocal4);
    g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    int nLocal18 = GetCurrentProcessId();
    void* pLocal19 = (void*)sub_00000001437D9470(21);
    void* pLocal20 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
    void* pLocal21 = g_0000000149AF1298;
    nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal21, (unsigned long long)pLocal20, (char const*)pLocal19, nLocal18);
    g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    if (s_t14B0876D8 && ((Object_1437D78E0_4*)s_t14B0876D8)->n00)
    {
        switch (nArg3)
        {
        case -1:
        {
            void* pLocal22 = s_t14B0876D8;
            void* pLocal23 = (void*)sub_00000001437D9470(4);
            void* pLocal24 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
            void* pLocal25 = g_0000000149AF1298;
            nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal25, (unsigned long long)pLocal24, (char const*)pLocal23, pLocal22);
            break;
        }
        case -2:
        {
            void* pLocal26 = s_t14B0876D8;
            void* pLocal27 = (void*)sub_00000001437D9470(5);
            void* pLocal28 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
            void* pLocal29 = g_0000000149AF1298;
            nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal29, (unsigned long long)pLocal28, (char const*)pLocal27, pLocal26);
            break;
        }
        case -3:
        {
            void* pLocal30 = s_t14B0876D8;
            void* pLocal31 = (void*)sub_00000001437D9470(6);
            void* pLocal32 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
            void* pLocal33 = g_0000000149AF1298;
            nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal33, (unsigned long long)pLocal32, (char const*)pLocal31, pLocal30);
            break;
        }
        case -4:
        {
            void* pLocal34 = s_t14B0876D8;
            void* pLocal35 = (void*)sub_00000001437D9470(11);
            void* pLocal36 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
            void* pLocal37 = g_0000000149AF1298;
            nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal37, (unsigned long long)pLocal36, (char const*)pLocal35, pLocal34);
            break;
        }
        case -5:
        {
            void* pLocal38 = s_t14B0876D8;
            void* pLocal39 = (void*)sub_00000001437D9470(14);
            void* pLocal40 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
            void* pLocal41 = g_0000000149AF1298;
            nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal41, (unsigned long long)pLocal40, (char const*)pLocal39, pLocal38);
            break;
        }
        default:
        {
            void* pLocal42 = s_t14B0876D8;
            void* pLocal43 = (void*)sub_00000001437D9470(3);
            void* pLocal44 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
            void* pLocal45 = g_0000000149AF1298;
            nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal45, (unsigned long long)pLocal44, (char const*)pLocal43, pLocal42, nArg3);
        }
        }
        g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    }
    if (nArg1 == -0x7AF00000)
    {
        void* pLocal46;
        if (pArg5)
        {
            pLocal46 = pArg5;
        }
        else
        {
            pLocal46 = g_000000014827630B;
        }
        void* pLocal47 = (void*)sub_00000001437D9470(7);
        void* pLocal48 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
        void* pLocal49 = g_0000000149AF1298;
        nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal49, (unsigned long long)pLocal48, (char const*)pLocal47, pLocal46);
    }
    else
    {
        void* pLocal50;
        if (pArg5)
        {
            pLocal50 = pArg5;
        }
        else
        {
            pLocal50 = g_000000014827630E;
        }
        void* pLocal51 = (void*)sub_00000001437D9470(8);
        void* pLocal52 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
        void* pLocal53 = g_0000000149AF1298;
        nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal53, (unsigned long long)pLocal52, (char const*)pLocal51, pLocal50);
    }
    g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    if (pLocal11)
    {
        void* pLocal54 = (void*)sub_00000001437D9470(22);
        void* pLocal55 = (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298);
        void* pLocal56 = g_0000000149AF1298;
        nLocal10 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal56, (unsigned long long)pLocal55, "%s:\n", pLocal54);
        g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
        nLocal10 = (unsigned long long)SStrCopySafe(g_0000000149AF1298, pLocal11, (void*)((char*)g_0000000149AF12A8 - (char*)g_0000000149AF1298));
        g_0000000149AF1298 = (char*)g_0000000149AF1298 + nLocal10 < g_0000000149AF12A8 ? (void*)((char*)g_0000000149AF1298 + nLocal10) : (void*)g_0000000149AF12A8;
    }
    sub_00000001437E7690();
    void* pLocal57 = pArg8->ContextRecord;
    int nLocal58 = 0;
    if (pArg8 && sub_00000001437DA1B0(pArg8->ExceptionRecord->ExceptionCode))
    {
        nLocal58 |= 0x1000000;
    }
    GetLocalTime(g_000000014B0881C8);
    void* pLocal59 = nArg1 == -0x7AEFFF7C ? (void*)"Crash" : (void*)"Error";
    void* pLocal60;
    sub_00000001437D9EA0(&pLocal60, pLocal59, g_000000014B0876F0, g_000000014B0881C8);
    if (bcIsFileOpen(&pLocal60))
    {
        LogBlizzardErrorException(&pLocal60, aLocal9, pArg5, (char*)s_t14B0876D8, nArg3);
        LogContext(&pLocal60, pLocal57, nLocal58 | 1);
        bcCloseFile(&pLocal60);
    }
    void* pLocal61 = sub_00000001437DC5C0(g_000000014B0876F0, (void*)"Debug Details:");
    if (pLocal61)
    {
        g_0000000149AF1298 = pLocal61;
    }
    if (LogMiniDumpIsAvailable() && !*(int*)g_000000014B0870A0)
    {
        CreateErrorLogName(pLocal59, (void*)"dmp", (unsigned char*)g_000000014B088090, 260, (_SYSTEMTIME*)g_000000014B0881C8);
        char aLocal62[528];
        MultiByteToWideChar(0xFDE9, 0, g_000000014B088090, -1, aLocal62, 260);
        void* pLocal63 = CreateFileW(aLocal62, 0x40000000, 0, 0, 2, 128, 0);
        if (pLocal63 != (void*)-1)
        {
            sub_00000001437E7C30(pLocal63, pArg8, 0, 0);
            CloseHandle(pLocal63);
        }
    }
    sub_00000001437E76B0();
    ((Class_1434F20F0_0*)(&pLocal60))->Class_1434F20F0_0::~Class_1434F20F0_0();
    if (g_000000014B087088 && !sub_00000001436E9230())
    {
        char aLocal64[2048];
        SStrPrintf((char*)aLocal64, 0x800, "%s %s %s:%i", aLocal9 ? (void*)aLocal9 : (void*)g_000000014827631F, pArg5 ? (void*)pArg5 : (void*)g_000000014827631E, s_t14B0876D8 ? (void*)s_t14B0876D8 : (void*)g_000000014827630F, nArg3);
        void* pLocal65 = (char)((unsigned char*)g_000000014B088090)[0] ? g_000000014B088090 : 0;
        ((void (*)(void*, void*, void*, void*, int, int, unsigned char))g_000000014B087088)(aLocal64, g_000000014B0876F0, &pLocal65, (void*)(long long)(int)(pLocal65 != 0), nArg3, nArg4 + 1, 0);
    }
    if (!g_000000014B087090 && SErrInternal::DisplayDialog(*(unsigned char*)&pArg6, g_000000014B0876F0, (long long)g_0000000149AF1298, (long long)g_0000000149AF12A8, aLocal7))
    {
        g_000000014B087094 = 0;
        unsigned char nLocal66 = 1;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return (unsigned char)nLocal66;
    }
    sub_00000001437D9400(nArg7);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
}
