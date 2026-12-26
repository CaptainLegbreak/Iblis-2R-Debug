// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140334A20;
struct Object_140334810;
struct Object_140334810
{
    void* _unk0x00[3];
    unsigned short _unk0x18;
    unsigned char _unk0x1A;
    unsigned char n1B;                  // 0x1B
    int _unk0x1C;
    unsigned long long n20;             // 0x20
    void* p28;                          // 0x28
    unsigned int n30;                   // 0x30
    int _unk0x34;
};

extern Object_140334A20 g_0000000149942120[];   // 0x0000000149942120
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140334810
void sub_0000000140334810(void* pArg1)
{
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 147; ++nLocal1)
    {
        void* pLocal2 = (char*)pArg1 + ((Object_140334810*)g_0000000149942120)[nLocal1].n20;
        void* stringLen = (void*)(unsigned long long)((Object_140334810*)g_0000000149942120)[nLocal1].n30;
        switch (((Object_140334810*)g_0000000149942120)[nLocal1].n1B)
        {
        case 0:
        {
            unsigned char nLocal4 = *(unsigned char*)&((Object_140334810*)g_0000000149942120)[nLocal1].p28;
            memcpy(pLocal2, &nLocal4, 1);
            break;
        }
        case 1:
        {
            unsigned int nLocal5 = *(int*)&((Object_140334810*)g_0000000149942120)[nLocal1].p28;
            memcpy(pLocal2, &nLocal5, 4);
            break;
        }
        case 2:
        {
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Game\\src\\CmdLine.cpp"
            D2_ASSERT_TEXT(stringLen, "stringLen != 0");
            void* pLocal6 = pLocal2;
            if (((Object_140334810*)g_0000000149942120)[nLocal1].p28)
            {
                bcStrCopy(pLocal6, (unsigned long long)stringLen, ((Object_140334810*)g_0000000149942120)[nLocal1].p28);
                break;
            }
            sub_00000001403361E0(pLocal6, stringLen);
        }
        }
    }
}
