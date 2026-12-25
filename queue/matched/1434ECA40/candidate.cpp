// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434FB3B0;
struct Object_1434FB480;
struct Object_1434ECA40;
struct Object_1434ECA40_1;
struct Object_1434ECA40_2;
struct Object_1434ECA40_3;
struct Object_1434ECA40_4;
struct Object_1434ECA40_5;
struct Object_1434ECA40_6;
struct Object_1434ECA40_7;
struct Object_1434ECA40_8;
struct Object_1434ECA40_9;
struct Object_1434ECA40
{
    void* p00;                          // 0x00
};
struct Object_1434ECA40_1
{
    char n00;                           // 0x00
};
struct Object_1434ECA40_2
{
    long long _unk0x00[34];
};
struct Object_1434ECA40_3
{
    void* _unk0x00[3];
};
struct Object_1434ECA40_4
{
    void* _unk0x00[3];
};
struct Object_1434ECA40_5
{
    void* _unk0x00[6];
};
struct Object_1434ECA40_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1434ECA40_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1434ECA40_8
{
    void* _unk0x00[3];
};
struct Object_1434ECA40_9
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x103];
    void* p128;                         // 0x128
    int n130;                           // 0x130
    int n134;                           // 0x134
    char _unk0x138[0x160];
    void* p298;                         // 0x298
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x7];
    int n2A8;                           // 0x2A8
    char _unk0x2AC[0x34];
    int n2E0;                           // 0x2E0
    int n2E4;                           // 0x2E4
};
struct Interface_1434ECA40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* sub_00000001419E8EB0(void*, void*);   // 0x00000001419E8EB0
int sub_00000001434F0A20(void*, int, void*);   // 0x00000001434F0A20
int sub_00000001434F5DA0(void*);   // 0x00000001434F5DA0
void sub_00000001434F5F50(void*, void*, void*, int);   // 0x00000001434F5F50
void* sub_00000001434F9D00(void*, void*, void*);   // 0x00000001434F9D00
void* sub_00000001434F9E20(void*);   // 0x00000001434F9E20
void sub_00000001434FA0C0(void*, void*);   // 0x00000001434FA0C0
void* sub_00000001434FB350(void*, void*, void*, void*);   // 0x00000001434FB350
void* sub_00000001434FB3B0(Object_1434FB3B0*, void*, void*, void*, unsigned char, unsigned char, void*);   // 0x00000001434FB3B0
void* sub_00000001434FB480(Object_1434FB480*, void*, int, int, int, int);   // 0x00000001434FB480
void* sub_00000001434FD1F0(void*, void*);   // 0x00000001434FD1F0
void* sub_00000001434FDC30(void*, int);   // 0x00000001434FDC30
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434ECA40
int sub_00000001434ECA40(Object_1434ECA40_1* pArg1, int nArg2, int nArg3, Object_1434ECA40* pArg4, void* pArg5, unsigned int nArg6)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg4)
        {
#line 4347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("handle");
            break;
        }
        pArg4->p00 = 0;
        if (!pArg1)
        {
#line 4348 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("archivename");
            break;
        }
        if (!pArg1->n00)
        {
#line 4349 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("*archivename");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (!nLocal1)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1100, "SFileOpenArchive(\"%s\", %d, %x, *handle)", pArg1, nArg2, nArg3);
    }
    Object_1434ECA40_2 tLocal2;
    sub_00000001434FA0C0(&tLocal2, pArg1);
    if (!sub_00000001437906D0(&tLocal2))
    {
        if ((char)((unsigned char*)pArg1)[0] == 92 || (char)((unsigned char*)pArg1)[0] == 47 || sub_00000001419E8EB0(pArg1, (void*)":\\") || sub_00000001419E8EB0(pArg1, (void*)":/") || sub_00000001419E8EB0(pArg1, (void*)"\\\\"))
        {
            sub_00000001434FA0C0(&tLocal2, pArg1);
        }
        else
        {
            sub_00000001434F5F50(pArg1, &tLocal2, (void*)260, 0);
        }
    }
    void* pLocal3 = 0;
    int nLocal4 = nArg3 & 16;
    if (pArg5 && nArg6 > 0 && nLocal4)
    {
        switch (nLocal4)
        {
        case 16:
        {
                Object_1434ECA40_3 tLocal6;
                Object_1434ECA40_4 tLocal8;
                Object_1434ECA40_5 tLocal9;
            pLocal3 = sub_00000001434F9D00(sub_00000001434FB3B0((Object_1434FB3B0*)(&tLocal9), 0, (void*)4096, (void*)4, 0, 1, (void*)1), &((Object_1434ECA40_6*)sub_00000001434FB350(&tLocal8, pArg5, (void*)(unsigned long long)nArg6, (void*)4096))->n00, &((Object_1434ECA40_7*)sub_00000001434FB480((Object_1434FB480*)(&tLocal6), &tLocal2, (int)0x80000000, 1, 3, 128))->n00);
        }
        }
    }
    else
    {
        Object_1434ECA40_8 tLocal10;
        pLocal3 = sub_00000001434F9E20(sub_00000001434FB480((Object_1434FB480*)(&tLocal10), &tLocal2, (int)0x80000000, 1, 3, 128));
    }
    if (!pLocal3)
    {
        sub_00000001437D6850(2);
        return 0;
    }
    Object_1434ECA40_9* pLocal11 = (Object_1434ECA40_9*)sub_00000001434FDC30(g_000000014B07A1B0, 0);
    sub_00000001434FA0C0(&pLocal11->n24, &tLocal2);
    pLocal11->p128 = pLocal3;
    pLocal11->n134 = nArg2;
    pLocal11->n2A8 = nArg3;
    int nLocal12 = sub_00000001434F5DA0(&tLocal2);
    if (nLocal12)
    {
        pLocal11->n2E4 = 2;
    }
    else
    {
        if (nArg3 & 2)
        {
            pLocal11->n2E4 = 1;
        }
        else
        {
            pLocal11->n2E4 = 0;
        }
    }
    pLocal11->n130 = (nArg3 & 4) != 0;
    ((Interface_1434ECA40*)pLocal3)->vf4(&pLocal11->n2A0);
    pLocal11->p298 = 0;
    pLocal11->n2E0 = 0;
    if (!sub_00000001434F0A20(pLocal11, nArg3, pArg4))
    {
        sub_00000001434FD1F0(g_000000014B07A1B0, pLocal11);
        return 0;
    }
    return 1;
}
