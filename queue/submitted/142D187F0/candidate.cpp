// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403FF7F0;
struct Object_142D187F0;
struct Object_142D187F0_1;
struct Object_142D187F0_2;
struct Object_142D187F0
{
    void* p00;                          // 0x00
};
struct Object_142D187F0_1
{
    void* _unk0x00[2];
};
struct Object_142D187F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_000000014106F530();   // 0x000000014106F530

// 0x0000000142D187F0
void* sub_0000000142D187F0(void* pArg1, void* pArg2)
{
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    if (BC_VERIFY_VALUE_WITH(sub_000000014035E5A0((Object_14035E5A0*)pArg2), "iter.IsObject()", "\"Time of day entry should be an object with a \\\"visualDataFilename\\\" entry\"", D2_ReportAssertMessage, "Time of day entry should be an object with a \"visualDataFilename\" entry"))
    {
        void* pLocal1;
        sub_00000001403FF9C0(pArg2, &pLocal1);
        void* pLocal2;
        sub_00000001403FF7F0((Object_1403FF7F0*)(&pLocal1), &pLocal2, (void*)"visualDataFilename");
        void* pLocal4;
        void* pLocal3 = &pLocal4;
        Object_142D187F0_1 tLocal5;
        if (sub_0000000140357070(&pLocal2, ((Object_142D187F0*)sub_00000001403541B0((void**)pLocal3, (void**)Owner_14083F040::sub_00000001403FFE80(&pLocal1, &tLocal5)))->p00) && sub_000000014035E5E0((Object_14035E5E0*)(&((Object_142D187F0_2*)sub_00000001403574D0(&pLocal2))->n10)))
        {
            void* pLocal6 = sub_000000014035E1B0((Object_14035E1B0*)(&((Object_142D187F0_2*)sub_00000001403574D0(&pLocal2))->n10));
            ((sub_00000001403FF9C0_Value*)(&pLocal1))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
            return pLocal6;
        }
        ((sub_00000001403FF9C0_Value*)(&pLocal1))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    }
    return sub_000000014106F530();
}
