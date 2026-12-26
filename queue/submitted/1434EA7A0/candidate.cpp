// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_1434FAF70;
struct Object_1434FB9A0;
struct Object_14350A9B0;
struct Object_14350AAC0;
struct Object_1434EA7A0;
struct Object_1434EA7A0_1;
struct Object_1434EA7A0
{
    int n00;                            // 0x00
};
struct Object_1434EA7A0_1
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
    char _unk0x130[0x10];
    unsigned int n140;                  // 0x140
};
struct Interface_1434EA7A0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_1434EA7A0_1
{
    virtual void vf0();
    virtual bool vf1(void*, void*, void*, void*);
};
struct Interface_1434EA7A0_2
{
    virtual void vf0();
    virtual bool vf1(void*, void*, void*, void*);
};
struct Interface_1434EA7A0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_0000000148208524[];   // 0x0000000148208524
extern char g_0000000148209AD0[];   // 0x0000000148209AD0
void* sub_00000001434FAF70(Object_1434FAF70*, void*);   // 0x00000001434FAF70
void sub_00000001434FB9A0(Object_1434FB9A0*);   // 0x00000001434FB9A0
bool sub_00000001434FBB80(void**, void*);   // 0x00000001434FBB80
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
void sub_000000014350A9B0(Object_14350A9B0**, unsigned int, int);   // 0x000000014350A9B0
int sub_000000014350AAA0(void*);   // 0x000000014350AAA0
void sub_000000014350AAC0(Object_14350AAC0*, long long, int);   // 0x000000014350AAC0
int sub_000000014350AC80(void*, void*, void*);   // 0x000000014350AC80
// iblis: differs the result is used here
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct Own1_1434EA7A0
{
    ~Own1_1434EA7A0();   // 0x00000001434FB9A0
    void* v;
};

// 0x00000001434EA7A0
int sub_00000001434EA7A0(void* pArg1, Object_1434EA7A0* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xD78, "SFileAuthenticateArchiveEx(%p, *extendedresult, %p, %u, %p, %u)", pArg1, pArg3, nArg4, pArg5, nArg6);
    }
    if (!pArg3 && !pArg5)
    {
        pArg3 = g_0000000148209AD0;
        nArg4 = 256;
        pArg5 = g_0000000148208524;
        nArg6 = 4;
    }
    int nLocal3 = 0x10000;
    if (!pArg2)
    {
        int nLocal4;
        pArg2 = (Object_1434EA7A0*)(&nLocal4);
    }
    pArg2->n00 = 0;
    Own1_1434EA7A0 pLocal5;
    sub_00000001434FAF70((Object_1434FAF70*)(&pLocal5.v), pArg1);
    if (sub_00000001434FBB80(&pLocal5.v, 0))
    {
        return 0;
    }
    void* token = 0;
    sub_000000014350A9B0((Object_14350A9B0**)(&token), nArg4, nArg6);
#line 3478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(token, "token");
    void* pLocal7 = bc::AllocatorInstance();
    void* pLocal8 = ((Interface_1434EA7A0*)pLocal7)->vf1(0x10000, 16);
    void* pLocal9 = (void*)(unsigned long long)((Object_1434EA7A0_1*)sub_00000001434FBC80(&pLocal5.v))->n140;
    void* pLocal10 = 0;
    unsigned long long nLocal11;
    void* pLocal12;
    while (pLocal9)
    {
        nLocal11 = pLocal9 > (void*)0x10000 ? 0x10000 : (unsigned long long)pLocal9;
        pLocal9 = (char*)pLocal9 - nLocal11;
        pLocal12 = 0;
        void* pLocal13 = ((Object_1434EA7A0_1*)sub_00000001434FBC80(&pLocal5.v))->p128;
        unsigned char nLocal14 = (unsigned char)((Interface_1434EA7A0_1*)pLocal13)->vf1(pLocal8, pLocal10, (void*)nLocal11, &pLocal12);
        if (!nLocal14 || pLocal12 != (void*)nLocal11)
        {
            goto L_34EAB4B;
        }
        pLocal10 = (char*)pLocal10 + nLocal11;
        sub_000000014350AAC0((Object_14350AAC0*)token, (long long)pLocal8, *(int*)((char*)&nLocal11 + 0));
    }
    sub_000000014350AAC0((Object_14350AAC0*)token, (long long)"ARCHIVE", 7);
    nLocal11 = (unsigned long long)(unsigned int)sub_000000014350AAA0(token);
    void* pLocal15 = ((Object_1434EA7A0_1*)sub_00000001434FBC80(&pLocal5.v))->p128;
    unsigned char nLocal16 = (unsigned char)((Interface_1434EA7A0_2*)pLocal15)->vf1(pLocal8, pLocal10, (void*)nLocal11, &pLocal12);
    if (!nLocal16 || pLocal12 != (void*)nLocal11)
    {
    }
    else
    {
        sub_000000014350AAC0((Object_14350AAC0*)token, (long long)pLocal8, *(int*)((char*)&nLocal11 + 0));
    }
L_34EAB4B:;
    void* pLocal17 = bc::AllocatorInstance();
    ((Interface_1434EA7A0_3*)pLocal17)->vf4(pLocal8);
    pArg2->n00 = sub_000000014350AC80(token, pArg3, pArg5) ? 5 : 1;
    return pArg2->n00 == 5;
}
