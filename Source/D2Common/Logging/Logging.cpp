// Source/D2Common/Logging/Logging.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdarg>
#include "D2Common/LoggingPrivate.h"


struct Object_140A26320;
struct Object_140A26680;
struct Object_140A26680_1;
struct Object_140A26760;


struct Object_140A26320
{
    long long _unk0x00[64];
};
struct Object_140A26680
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
};
struct Object_140A26680_1
{
    void* _unk0x00[5];
};
struct Object_140A26760
{
    long long _unk0x00[64];
};
struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};

extern void* g_0000000149E918C8;   // 0x0000000149E918C8
extern char g_0000000149E918D0[];   // 0x0000000149E918D0
extern unsigned char g_0000000149E918D8;   // 0x0000000149E918D8



static void* sub_0000000140A26680(void* pArg1, void* pArg2);
static void sub_0000000140A26760(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, void* pArg8, void* pArg9);

extern "C" unsigned long long strlen(const char*);
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);
extern "C" int fflush(void*);
extern "C" int fclose(void*);

// 0x0000000140A26260
void sub_0000000140A26260(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, ...)
{
    if (!g_0000000149E918C8)
        return;
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, g_0000000149E918D0);
    va_list pLocal2;
    va_start(pLocal2, pArg7);
    sub_0000000140A26760(g_0000000149E918C8, nArg1, nArg2, nArg3, nArg4, pArg5, nArg6, pArg7, pLocal2);
    va_end(pLocal2);
    sub_0000000140A26BD0(&pLocal1);
}

// 0x0000000140A26320
void sub_0000000140A26320(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    if (!g_0000000149E918C8)
    {
        return;
    }
    if (!g_0000000149E918D8)
    {
        return;
    }
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, g_0000000149E918D0);
    void* pLocal2 = &pArg7;
    Object_140A26320 tLocal4;
    void* pLocal3 = &tLocal4;
    unsigned long long nLocal5 = 500;
    SStrPrintf((char*)pLocal3, nLocal5, "Game:%02d\tFrame:%d\tClient:%02d\t", nArg1, nArg2, nArg3);
    if (nArg4 == 1)
    {
        sub_0000000143ACF5C0(pLocal3, (void*)"Type:System\t");
    }
    else
    {
        sub_0000000143ACF5C0(pLocal3, (void*)"Type:Game\t");
    }
    unsigned long long nLocal6 = strlen((const char*)pLocal3);
    pLocal3 = (char*)pLocal3 + nLocal6;
    nLocal5 -= nLocal6;
    nLocal6 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal3, nLocal5, "Size:%d\n", nArg5);
    pLocal3 = (char*)pLocal3 + nLocal6;
    nLocal5 -= nLocal6;
    ((long long(*)(char*, unsigned long long, const char*, char*))SStrVPrintf)((char*)pLocal3, nLocal5, (char const*)pArg6, (char*)pLocal2);
    sub_0000000143ACF5C0(pLocal3, (void*)"\n\n");
    unsigned long long nLocal7 = strlen((const char*)(&tLocal4));
    fwrite(&tLocal4, nLocal7, 1, g_0000000149E918C8);
    fflush(g_0000000149E918C8);
    pLocal2 = 0;
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
}

// 0x0000000140A26520
bool LOGGING_OpenLog(void* pArg1)
{
    if (g_0000000149E918C8)
        return true;
    g_0000000149E918C8 = sub_00000001437138D0(pArg1, (void*)"wt");
    if (!g_0000000149E918C8)
        return false;
    sub_000000014378F650(g_0000000149E918D0);
    sub_0000000140A26260(1, 8, 2, 0x80000, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Logging\\Logging.cpp", 223, (void*)"Log Started");
    return true;
}

// 0x0000000140A265C0
void LOGGING_CloseLog()
{
    if (!g_0000000149E918C8)
    {
        return;
    }
    fclose(g_0000000149E918C8);
    sub_000000014378F680(g_0000000149E918D0);
    g_0000000149E918C8 = 0;
}

// 0x0000000140A26600
void LOGGING_SetLoggingEnabled(unsigned char nArg1)
{
    g_0000000149E918D8 = nArg1;
    if (nArg1)
    {
        LOGGING_OpenLog((void*)"d2log.txt");
        return;
    }
    LOGGING_CloseLog();
}

// 0x0000000140A26680
static void* sub_0000000140A26680(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)sub_0000000143794CB0();
    int nLocal2 = sub_0000000143794FC0();
    void* pLocal3 = pLocal1;
    Object_140A26680 tLocal4;
    Object_140A26680_1 tLocal5;
    tLocal4 = *(Object_140A26680*)((void*(*)(void*, void*, int))bcToDateTime)(&tLocal5, pLocal3, nLocal2);
    return (void*)(unsigned long long)(unsigned int)SStrPrintf((char*)pArg1, (unsigned long long)pArg2, (char const*)"%02u:%02u:%02u.%03u\t", tLocal4.n0C, tLocal4.n08, tLocal4.n04, tLocal4.n00 / 0xF4240);
}

// 0x0000000140A26760
static void sub_0000000140A26760(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, void* pArg8, void* pArg9)
{
    Object_140A26760 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = (void*)500;
    if (!g_0000000149E918D8)
    {
        return;
    }
    unsigned long long nLocal4 = (unsigned long long)sub_0000000140A26680(pLocal1, pLocal3);
    pLocal1 = (char*)pLocal1 + nLocal4;
    pLocal3 = (char*)pLocal3 - nLocal4;
    nLocal4 = (unsigned long long)(unsigned int)SStrPrintf((char*)pLocal1, (unsigned long long)pLocal3, "%01u\t%01u\t%01u\t%02u\t%.50s\t%.5u\t", nArg2, nArg3, nArg4, nArg5, pArg6, nArg7);
    pLocal1 = (char*)pLocal1 + nLocal4;
    pLocal3 = (char*)pLocal3 - nLocal4;
    nLocal4 = (unsigned long long)(unsigned int)((long long(*)(char*, unsigned long long, const char*, char*))SStrVPrintf)((char*)pLocal1, (unsigned long long)pLocal3, (char const*)pArg8, (char*)pArg9);
    pLocal1 = (char*)pLocal1 + nLocal4;
    pLocal3 = (char*)pLocal3 - nLocal4;
    sub_0000000143ACF5C0(pLocal1, (void*)"\n");
    unsigned long long nLocal5 = strlen((const char*)(&tLocal2));
    fwrite(&tLocal2, nLocal5, 1, pArg1);
    fflush(pArg1);
}

// 0x0000000140A26930
void sub_0000000140A26930(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, void* pArg8, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg8);
    sub_0000000140A26760(pArg1, nArg2, nArg3, nArg4, nArg5, pArg6, nArg7, pArg8, pLocal1);
    va_end(pLocal1);
}

