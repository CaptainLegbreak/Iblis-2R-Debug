// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_140829380;
struct Object_140829380_1;
struct Object_140829380_2;
struct Object_140829380
{
    char _unk0x00[0x140D];
    unsigned char n140D;                // 0x140D
};
struct Object_140829380_1
{
    long long _unk0x00[98];
};
struct Object_140829380_2
{
    void* _unk0x00[5];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void sub_0000000143791430(void**);   // 0x0000000143791430
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

// 0x0000000140829380
void sub_0000000140829380(void* pArg1)
{
    void* pLocal1 = &((Object_140829380*)GetGlobalInitParams())->n140D;
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT(!bcIsStrNullOrEmpty((char*)pLocal1), "!bcIsStrNullOrEmpty(bvtOutputDir)");
    if (!sub_00000001437975D0(pLocal1))
    {
        int nLocal2 = sub_0000000143797690(pLocal1, 1);
    }
    Object_140829380_1 tLocal3;
    sub_0000000140340B00(&tLocal3, (void*)"%s/%s", pLocal1, pArg1);
    sub_0000000140485370(&tLocal3, &tLocal3, (void*)".txt");
    void* pLocal4;
    sub_00000001437905E0(&pLocal4);
    int nLocal5 = sub_0000000143791140(&pLocal4, &tLocal3, 4, 0);
    if (sub_000000014033AD30(&nLocal5))
    {
        unsigned char nLocal7;
        Object_140829380_2 tLocal6;
        sub_00000001403353E0(&tLocal6, (void const*)"ready", (unsigned long long)sub_0000000140335370(&nLocal7));
        int nLocal8 = (int)(long long)sub_000000014033EFC0(&tLocal6);
        void* pLocal9 = sub_000000014033DC20(&tLocal6);
        int nLocal11;
        int nLocal10 = bcWriteFile(&pLocal4, pLocal9, nLocal8, &nLocal11);
        sub_0000000143791430(&pLocal4);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    sub_0000000143790650(&pLocal4);
}
