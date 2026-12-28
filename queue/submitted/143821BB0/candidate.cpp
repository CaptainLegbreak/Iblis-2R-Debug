// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14381FF20;
struct Object_143821BB0;
struct Object_143821BB0_1;
struct Object_143821BB0
{
    unsigned char n00;                  // 0x00
};
struct Object_143821BB0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
};

int sub_0000000142074940(void*, void*, void*, void*, ...);   // 0x0000000142074940
// iblis: differs it takes any number of arguments after these
unsigned char sub_000000014381F910(int, unsigned char*, int);   // 0x000000014381F910
bool sub_000000014381F970(int, long long*, long long*, void**);   // 0x000000014381F970
int sub_000000014381FF20(Object_14381FF20*, int, void*, int);   // 0x000000014381FF20
void sub_0000000143822480(void*, void*, void*, int, unsigned char);   // 0x0000000143822480
// iblis: differs this caller does not show the class behind the pointer
namespace crashy { 
void GetSymbol(void*, void*);   // 0x0000000143827E70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
extern "C" unsigned long long strlen(const char*);

struct Symbol_143821BB0 { char a00[848]; };
namespace crashy { void LogStackFrames(int nArg1, void* pArg2, unsigned int nArg3, void* pArg4, void* pArg5, unsigned char nArg6, unsigned char nArg7, void*, void* pArg9, int nArg10); }

// 0x0000000143821BB0
void crashy::LogStackFrames(int nArg1, void* pArg2, unsigned int nArg3, void* pArg4, void* pArg5, unsigned char nArg6, unsigned char nArg7, void*, void* pArg9, int nArg10)
{
    char aLocal7[1024];
    if (nArg7)
    {
        char aLocal1[128];
        sub_000000014381F910(nArg1, (unsigned char*)aLocal1, 128);
        long long nLocal3;
        void* pLocal5;
        long long nLocal4;
        unsigned char nLocal2 = (unsigned char)sub_000000014381F970(nArg1, &nLocal3, &nLocal4, &pLocal5);
        unsigned long long nLocal6 = 0;
        nLocal6 += (long long)sub_0000000142074940(&aLocal7[nLocal6], (void*)(0x400 - nLocal6), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"Thread 0x%08x", nArg1);
        if ((char)aLocal1[0])
        {
            nLocal6 += (long long)sub_0000000142074940(&aLocal7[nLocal6], (void*)(0x400 - nLocal6), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)" \"%s\"", aLocal1);
        }
        if (nLocal2)
        {
            nLocal6 += (long long)sub_0000000142074940(&((Object_143821BB0*)(&aLocal7[nLocal6]))->n00, (void*)(0x400 - nLocal6), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)" [Stack Base: 0x%p Used Space: %llu/%llu bytes]", (void*)nLocal4, (void*)(nLocal4 - (long long)pLocal5), (void*)nLocal3);
        }
        nLocal6 += (long long)sub_0000000142074940(&aLocal7[nLocal6], (void*)(0x400 - nLocal6), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n");
        ((void (*)(void*, void*))pArg4)(pArg5, aLocal7);
    }
    nArg3 = sub_000000014381FF20((Object_14381FF20*)pArg2, nArg3, pArg9, nArg10);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nArg3; ++nLocal8)
    {
        Symbol_143821BB0 aLocal9;
        crashy::GetSymbol(((Object_143821BB0_1*)pArg2)[nLocal8].p00, &aLocal9);
        if (!nArg6)
        {
            aLocal9.a00[0] = 0;
        }
        sub_0000000143822480(&((Object_143821BB0_1*)pArg2)[nLocal8].p00, &aLocal9, aLocal7, 0x400, 0);
        unsigned long long nLocal10 = strlen((const char*)aLocal7);
        if (nLocal10 >= 1023)
        {
            aLocal7[1022] = 10;
            aLocal7[1023] = 0;
        }
        else
        {
            aLocal7[nLocal10] = 10;
            aLocal7[(nLocal10 + 1)] = 0;
        }
        ((void (*)(void*, void*))pArg4)(pArg5, aLocal7);
    }
}
