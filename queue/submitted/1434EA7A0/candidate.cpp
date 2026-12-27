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
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014350A9B0(Object_14350A9B0**, unsigned int, int);   // 0x000000014350A9B0
int sub_000000014350AAA0(void*);   // 0x000000014350AAA0
void sub_000000014350AAC0(Object_14350AAC0*, long long, int);   // 0x000000014350AAC0
int sub_000000014350AC80(void*, void*, void*);   // 0x000000014350AC80
// iblis: differs the result is used here
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

struct Own1_1434EA7A0
{
    ~Own1_1434EA7A0();   // 0x00000001434FB9A0
    void* v;
};

// 0x00000001434EA7A0
int sub_00000001434EA7A0(void* handle, Object_1434EA7A0* pArg2, void* modulus, int modulusSize, void* exponent, int exponentSize)
{
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xD78, "SFileAuthenticateArchiveEx(%p, *extendedresult, %p, %u, %p, %u)", handle, modulus, modulusSize, exponent, exponentSize);
    }
    if (!modulus && !exponent)
    {
        modulus = g_0000000148209AD0;
        modulusSize = 256;
        exponent = g_0000000148208524;
        exponentSize = 4;
    }
    int k_buffersize = 0x10000;
    if (!pArg2)
    {
        int internalextendedresult;
        pArg2 = (Object_1434EA7A0*)(&internalextendedresult);
    }
    pArg2->n00 = 0;
    Own1_1434EA7A0 archiveptr;
    sub_00000001434FAF70((Object_1434FAF70*)(&archiveptr.v), handle);
    if (sub_00000001434FBB80(&archiveptr.v, 0))
    {
        return 0;
    }
    void* token = 0;
    sub_000000014350A9B0((Object_14350A9B0**)(&token), modulusSize, exponentSize);
#line 3478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(token, "token");
    void* pLocal7 = bc::AllocatorInstance();
    void* buffer = ((Interface_1434EA7A0*)pLocal7)->vf1(0x10000, 16);
    void* totalreadbytes = (void*)(unsigned long long)((Object_1434EA7A0_1*)sub_00000001434FBC80(&archiveptr.v))->n140;
    void* currentposition = 0;
    unsigned long long readbytes;
    void* actualreadbytes;
    while (totalreadbytes)
    {
        readbytes = totalreadbytes > (void*)0x10000 ? 0x10000 : (unsigned long long)totalreadbytes;
        totalreadbytes = (char*)totalreadbytes - readbytes;
        actualreadbytes = 0;
        void* pLocal13 = ((Object_1434EA7A0_1*)sub_00000001434FBC80(&archiveptr.v))->p128;
        unsigned char nLocal14 = (unsigned char)((Interface_1434EA7A0_1*)pLocal13)->vf1(buffer, currentposition, (void*)readbytes, &actualreadbytes);
        if (!nLocal14 || actualreadbytes != (void*)readbytes)
        {
            goto L_34EAB4B;
        }
        currentposition = (char*)currentposition + readbytes;
        sub_000000014350AAC0((Object_14350AAC0*)token, (long long)buffer, *(int*)((char*)&readbytes + 0));
    }
    sub_000000014350AAC0((Object_14350AAC0*)token, (long long)"ARCHIVE", 7);
    readbytes = (unsigned long long)(unsigned int)sub_000000014350AAA0(token);
    void* pLocal15 = ((Object_1434EA7A0_1*)sub_00000001434FBC80(&archiveptr.v))->p128;
    unsigned char nLocal16 = (unsigned char)((Interface_1434EA7A0_2*)pLocal15)->vf1(buffer, currentposition, (void*)readbytes, &actualreadbytes);
    if (!nLocal16 || actualreadbytes != (void*)readbytes)
    {
    }
    else
    {
        sub_000000014350AAC0((Object_14350AAC0*)token, (long long)buffer, *(int*)((char*)&readbytes + 0));
    }
L_34EAB4B:;
    void* pLocal17 = bc::AllocatorInstance();
    ((Interface_1434EA7A0_3*)pLocal17)->vf4(buffer);
    pArg2->n00 = sub_000000014350AC80(token, modulus, exponent) ? 5 : 1;
    return pArg2->n00 == 5;
}
