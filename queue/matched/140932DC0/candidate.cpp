// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140932DC0;
struct Object_140932DC0_1;
struct Object_140932DC0_2;
struct Object_140932DC0
{
    void* p00;                          // 0x00
};
struct Object_140932DC0_1
{
    void* p00;                          // 0x00
};
struct Object_140932DC0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_0000000140396860(void*);   // 0x0000000140396860
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
bool sub_0000000140939700(D2AssertSite*, const char*, const void*);   // 0x0000000140939700
// iblis: differs the variables are handed on by their address
void sub_000000014093D850(void*);   // 0x000000014093D850
void* sub_000000014094C140(void*, void*);   // 0x000000014094C140
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140932DC0
void sub_0000000140932DC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (false)
    {
        sub_000000014093D850(&pArg1);
    }
#line 1965 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    if (!BC_VERIFY_VALUE(sub_000000014039A0F0(pArg2) >= (void*)4, "fileData.size() >= sizeof(excelLines)"))
    {
        return;
    }
    void* pLocal1 = (char*)sub_000000014039A0F0(pArg2) - 4;
    Object_140932DC0* pLocal2 = (Object_140932DC0*)(&pLocal1);
#line 1970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    if (pLocal2->p00 && BC_VERIFY_VALUE_WITH(!((unsigned long long)pLocal2->p00 % (unsigned long long)pArg3), "!(excelSize % nRecordSize)", "\"Binary Data size does not match expected size - you might need to rebuild bins\"", sub_0000000140939700, "Binary Data size does not match expected size - you might need to rebuild bins", &pArg1))
    {
        unsigned int nLocal3;
        memcpy(&nLocal3, sub_0000000140396860(pArg2), 4);
#line 1973 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
        if (!BC_VERIFY_VALUE((unsigned long long)pLocal2->p00 / (unsigned long long)pArg3 == (unsigned long long)nLocal3, "excelSize / nRecordSize == excelLines"))
        {
            return;
        }
        void* pLocal4 = sub_000000014094C140(pArg4, (void*)(unsigned long long)nLocal3);
        Object_140932DC0_1* pLocal5 = (Object_140932DC0_1*)(&pLocal4);
#line 1975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
        if (nLocal3 && BC_VERIFY_VALUE(pLocal5->p00, "excelData"))
        {
            void* pLocal6 = pLocal2->p00;
            void* pLocal7 = &((Object_140932DC0_2*)sub_0000000140396860(pArg2))->n04;
            void* pLocal8 = pLocal5->p00;
            memcpy(pLocal8, pLocal7, (unsigned long long)pLocal6);
        }
    }
}
