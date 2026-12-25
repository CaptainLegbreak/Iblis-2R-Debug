// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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
struct D2ButtonWidgetStrc;
struct Object_140384160;
struct Object_14074C0B0;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Object_14161B5B0;
struct Object_14161B680;
struct Object_143EDE720_1;
struct Object_143EE4E10;
struct Object_143F0B490;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F0B490
{
    void* _unk0x00[2];
};
struct Interface_143F0B490
{
    virtual void vf0();
    virtual void vf1(void*);
};
struct Interface_143F0B490_1
{
    virtual void vf0();
    virtual void vf1(void*);
};

void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
bool sub_0000000140F4CCF0(void*, void*);   // 0x0000000140F4CCF0
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
bool GetRenderingToHD();   // 0x000000014158F0B0
bool sub_00000001415B3080(D2AssertSite*, const char*);   // 0x00000001415B3080
// iblis: differs the variables are handed on by their address
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_000000014161B5B0(Object_14161B5B0*, Object_140384160);   // 0x000000014161B5B0
// iblis: differs an object is passed by value
void sub_000000014161B680(Object_14161B680*);   // 0x000000014161B680
bool sub_0000000143013CC0(D2AssertSite*, const char*);   // 0x0000000143013CC0
// iblis: differs the variables are handed on by their address
void* sub_0000000143EDE720(Object_143EDE720_1*, Object_140384160);   // 0x0000000143EDE720
// iblis: differs an object is passed by value
void* sub_0000000143EE4E10(Object_143EE4E10*, void*);   // 0x0000000143EE4E10

// 0x0000000143F0B490
void sub_0000000143F0B490(void* pArg1)
{
    if (GetRenderingToHD())
    {
        void* pLocal1 = sub_000000014074ADB0(pArg1, (void*)"ShowParty");
        void* pLocal2 = sub_000000014074ADB0(pArg1, (void*)"ShowNames");
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
        if (BC_VERIFY_VALUE_WITH(pLocal1 && pLocal2, "showParty && showNames", "\"Expected GameplayOptionsPanel to have ToggleButtonWidget childs named ShowParty and ShowNames\"", sub_00000001415B3080, "Expected GameplayOptionsPanel to have ToggleButtonWidget childs named ShowParty and ShowNames"))
        {
            if (!sub_000000014074C0B0((Object_14074C0B0*)pLocal1))
            {
                sub_00000001415FBDC0((Object_1415FD020*)pLocal2, 0);
                sub_00000001415DAAE0((Object_1415DAAE0*)pLocal2);
                void* pLocal3 = sub_0000000143EDE720((Object_143EDE720_1*)pArg1, Object_140384160((void*)"ShowNames"));
                ((Interface_143F0B490*)pLocal3)->vf1(pArg1);
            }
            else
            {
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
            }
        }
        return;
    }
    void* pLocal4 = sub_0000000140FAE950(pArg1, (void*)"ShowParty");
    void* pLocal5 = sub_0000000140FAE950(pArg1, (void*)"ShowNames");
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(pLocal4 && pLocal5, "showParty && showNames", "\"Expected GameplayOptionsPanel to have CarouselWidget childs named ShowParty and ShowNames\"", sub_0000000143013CC0, "Expected GameplayOptionsPanel to have CarouselWidget childs named ShowParty and ShowNames"))
    {
        Object_143F0B490 tLocal7;
        void* pLocal6 = &tLocal7;
        if (sub_0000000140F4CCF0(sub_0000000143EE4E10((Object_143EE4E10*)pLocal4, pLocal6), (void*)"No"))
        {
            sub_000000014161B5B0((Object_14161B5B0*)pLocal5, Object_140384160((void*)"No"));
            void* pLocal8 = sub_0000000143EDE720((Object_143EDE720_1*)pArg1, Object_140384160((void*)"ShowNames"));
            ((Interface_143F0B490_1*)pLocal8)->vf1(pArg1);
            return;
        }
        sub_000000014161B680((Object_14161B680*)pLocal5);
    }
}
