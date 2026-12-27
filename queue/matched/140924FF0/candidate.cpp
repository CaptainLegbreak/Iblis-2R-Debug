// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct Object_140924FF0;
struct Object_140924FF0_1;
struct Object_140924FF0
{
    long long _unk0x00[98];
};
struct Object_140924FF0_1
{
    char _unk0x00[0xF7];
    unsigned char nF7;                  // 0xF7
    char _unk0xF8[0x548];
    unsigned char n640;                 // 0x640
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409251D0(void*, long long, int);   // 0x00000001409251D0
void sub_0000000140925290(unsigned char, void*, void*);   // 0x0000000140925290
void* sub_0000000140928910(void*, unsigned char, void*);   // 0x0000000140928910
void sub_0000000143790650(void*);   // 0x0000000143790650
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void bcCloseFile(void**);   // 0x0000000143791430
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x0000000140924FF0
void sub_0000000140924FF0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140924FF0 tLocal1;
    sub_0000000140340B00(&tLocal1, (void*)"%s.bin", pArg2);
    if (!((Object_140924FF0_1*)GetGlobalInitParams())->n640)
    {
        sub_0000000140925290(nArg1, &tLocal1, pArg3);
        return;
    }
    if (((Object_140924FF0_1*)GetGlobalInitParams())->nF7)
    {
        void* pLocal2;
        sub_0000000140928910(&pLocal2, nArg1, &tLocal1);
        if (bcIsFileOpen(&pLocal2))
        {
            if (!sub_000000014039A0F0(pArg3))
            {
                int nLocal3 = 1;
                unsigned char nLocal4 = 0;
                sub_00000001409251D0(pArg3, (long long)(&nLocal4), 1);
            }
            int nLocal5 = sub_00000001403D26B0(sub_000000014039A0F0(pArg3));
            void* pLocal6 = sub_0000000140486430(pArg3);
            int nLocal8;
            int nLocal7 = sub_0000000143791970(&pLocal2, pLocal6, nLocal5, &nLocal8);
#line 674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
            BC_VERIFY_TEXT(sub_000000014033AD30(&nLocal7), "bcWriteFile(file, codePage.data(), narrow_cast<uint32_t>(codePage.size()), bytes)");
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
            D2_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)nLocal8 == sub_000000014039A0F0(pArg3), "bytes == codePage.size()");
            bcCloseFile(&pLocal2);
        }
        sub_0000000143790650(&pLocal2);
    }
}
