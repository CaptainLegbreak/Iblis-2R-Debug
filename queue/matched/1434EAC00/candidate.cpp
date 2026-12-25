// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434FB480;
struct Object_1434FE2A0;
struct Object_14351A9B0_1;
struct Object_1434EAC00;
struct Object_1434EAC00_1;
struct Object_1434EAC00_2;
struct Object_1434EAC00_3;
struct Object_1434EAC00
{
    char n00;                           // 0x00
};
struct Object_1434EAC00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1434EAC00_2
{
    void* _unk0x00[4];
};
struct Object_1434EAC00_3
{
    long long _unk0x00[4096];
};

void* sub_00000001434F9DC0(void*, void*);   // 0x00000001434F9DC0
void* sub_00000001434FB470(void*);   // 0x00000001434FB470
void* sub_00000001434FB480(Object_1434FB480*, void*, int, int, int, int);   // 0x00000001434FB480
void sub_00000001434FE2A0(Object_1434FE2A0*);   // 0x00000001434FE2A0
void* sub_000000014351A9B0(Object_14351A9B0_1*, void*, void*);   // 0x000000014351A9B0
bool sub_000000014351ABC0(void*, void*);   // 0x000000014351ABC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
int sub_00000001437EE220(int, void*, int);   // 0x00000001437EE220

// 0x00000001434EAC00
int sub_00000001434EAC00(Object_1434EAC00* pArg1)
{
    int nLocal2 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 3539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("filename");
            break;
        }
        if (!pArg1->n00)
        {
#line 3540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("*filename");
            break;
        }
        nLocal2 = 1;
        break;
    }
    if (!nLocal2)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xDD7, "SFileCalcFileCrc(\"%s\")", pArg1);
    }
    Object_1434EAC00_2 tLocal5;
    unsigned char nLocal4;
    void* pLocal3 = sub_00000001434F9DC0(sub_00000001434FB470(&nLocal4), &((Object_1434EAC00_1*)sub_00000001434FB480((Object_1434FB480*)(&tLocal5), pArg1, (int)0x80000000, 3, 3, 0x8000000))->n00);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal6 = 0x8000;
    int nLocal1 = 0;
    void* pLocal7 = 0;
    if (sub_000000014351ABC0(pLocal3, &pLocal7))
    {
        while ((long long)pLocal7 > 0)
        {
            void* pLocal8;
            if ((long long)pLocal7 < 0x8000)
            {
                pLocal8 = pLocal7;
            }
            else
            {
                pLocal8 = (void*)32768;
            }
            unsigned int nLocal9 = *(int*)((char*)&pLocal8 + 0);
            Object_1434EAC00_3 tLocal10;
            if (sub_000000014351A9B0((Object_14351A9B0_1*)pLocal3, &tLocal10, (void*)(unsigned long long)nLocal9) != (void*)(unsigned long long)nLocal9)
            {
                sub_00000001434FE2A0((Object_1434FE2A0*)pLocal3);
                return 0;
            }
            nLocal1 = sub_00000001437EE220(nLocal1, &tLocal10, nLocal9);
            pLocal7 = (char*)pLocal7 - (unsigned long long)nLocal9;
        }
    }
    sub_00000001434FE2A0((Object_1434FE2A0*)pLocal3);
    return nLocal1;
}
