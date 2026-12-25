// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall htonl(int);
extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
extern "C" __declspec(dllimport) int __stdcall bind(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
extern "C" __declspec(dllimport) int __stdcall listen(void*, int);
struct Object_142A2C3A0;
struct Object_142A2C3A0_1;
struct Object_142A2C3A0_2;
struct Object_142A2C3A0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};
struct Object_142A2C3A0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    int _unk0x14;
};
struct Object_142A2C3A0_2
{
    long long _unk0x00[3];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A2C3A0
int sub_0000000142A2C3A0(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4, Object_142A2C3A0* pArg5)
{
    if (pArg1 == (void*)-1)
    {
        return 22;
    }
    if (*(unsigned char*)((char*)&nArg4 + 1))
    {
        int nLocal1 = 1;
        int nLocal2 = setsockopt(pArg1, 0xFFFF, 4, &nLocal1, 4);
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocketStatic.cpp"
        D2_ASSERT_TEXT(!nLocal2, "ret == 0");
        if (false)
        {
            sub_0000000140DFE360(&nLocal2);
        }
    }
    if (!pArg5->n10)
    {
        pArg5->n10 = 1;
        pArg5->n00 = htonl(*(unsigned char*)&nArg4 ? 0x7F000001 : 0);
    }
    void* addr = 0;
    int nLocal4 = 0;
    switch (pArg5->n10)
    {
        Object_142A2C3A0_1 tLocal5;
    case 1:
    {
        addr = &tLocal5;
        sub_00000001403361E0(&tLocal5, (void*)16);
        tLocal5.n00 = 2;
        tLocal5.n02 = htons(nArg3);
        if (!nArg3 && nArg2 == 1)
        {
            int nLocal6 = 1;
            int nLocal7 = setsockopt(pArg1, 0xFFFF, 0x3005, &nLocal6, 4);
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocketStatic.cpp"
            D2_ASSERT_TEXT(!nLocal7, "result == 0");
            if (false)
            {
                sub_0000000140DFE360(&nLocal7);
            }
        }
        memcpy(&tLocal5.n04, &pArg5->n00, 4);
        nLocal4 = 16;
        break;
    }
    case 2:
    {
        addr = &tLocal5.n10;
        sub_00000001403361E0(&tLocal5.n10, (void*)28);
        tLocal5.n10 = 23;
        tLocal5.n12 = htons(nArg3);
        if (!nArg3 && nArg2 == 1)
        {
            int nLocal8 = 1;
            int nLocal9 = setsockopt(pArg1, 0xFFFF, 0x3005, &nLocal8, 4);
#line 641 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocketStatic.cpp"
            D2_ASSERT_TEXT(!nLocal9, "result == 0");
            if (false)
            {
                sub_0000000140DFE360(&nLocal9);
            }
        }
            Object_142A2C3A0_2 tLocal10;
        memcpy(&tLocal10, &pArg5->n00, 16);
        nLocal4 = 28;
        break;
    }
    case 3:
#line 660 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocketStatic.cpp"
        D2_ASSERT_TEXT(!"Named socket not supported except for Linux", "!\"Named socket not supported except for Linux\"");
        break;
    case 0:
#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocketStatic.cpp"
        D2_ASSERT_TEXT(!"Must have a valid socket address type", "!\"Must have a valid socket address type\"");
    }
#line 669 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocketStatic.cpp"
    D2_ASSERT_TEXT(addr, "addr");
    if (bind(pArg1, addr, nLocal4) < 0)
    {
        int nLocal11 = WSAGetLastError();
        return nLocal11;
    }
    if (!nArg2 && listen(pArg1, 0x2710) < 0)
    {
        int nLocal12 = WSAGetLastError();
        return nLocal12;
    }
    return 0;
}
