// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

struct Object_1404070A0;
struct Object_1404070A0_1;
struct Object_1404070A0_2;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1404070A0_2
{
    char _unk0x00[0x400];
};
struct Object_1404070A0_1
{
    char _unk0x00[0x400];
};
struct Object_1404070A0
{
    char _unk0x00[0x18];
};

void* sub_000000014039EFD0(void*);   // 0x000000014039EFD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
int sub_0000000140406E30(void*);   // 0x0000000140406E30
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014040D060(void*, void*, ...);   // 0x000000014040D060
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int ITEMSGetType(void*);   // 0x0000000140A42620
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404070A0
void sub_00000001404070A0(UNIT* pArg1, void* str, int nArg3, int* pArg4)
{
#line 772 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"
    D2_ASSERT_MESSAGE(str != nullptr, "Missing tooltip output");
    if (!pArg1)
        return;
    *pArg4 = sub_0000000140406E30(pArg1);
    void* pLocal1 = sub_000000014039EFD0(pArg1);
    if (ITEMSGetType(pArg1) == 4)
    {
        Object_1404070A0 tLocal2;
        sub_000000014040D060(&tLocal2, (void*)"%i", StatsGetCurrentStat(pArg1, 14, 0));
        Object_1404070A0_1 tLocal3;
        sub_000000014040D2A0(&tLocal3, &tLocal2);
        sub_000000014040D210(&tLocal3, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"space")));
        sub_000000014040D210(&tLocal3, pLocal1);
        sub_0000000140406C30((char*)(&tLocal3), *pArg4);
        (void)(strlen((const char*)(&tLocal3)) < (long long)nArg3 || (_wassert((wchar_t const*)L"bcStrLen(buf) < size_t(size)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 794), 0));
        bcStrCopy(str, (void*)(long long)nArg3, &tLocal3);
        return;
    }
    if (pArg1)
    {
        Object_1404070A0_2 tLocal4;
        sub_00000001404CE460(pArg1, &tLocal4);
        sub_0000000140406C30((char*)(&tLocal4), *pArg4);
        (void)(strlen((const char*)(&tLocal4)) < (long long)nArg3 || (_wassert((wchar_t const*)L"bcStrLen(itemName) < size_t(size)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 803), 0));
        bcStrCopy(str, (void*)(long long)nArg3, &tLocal4);
    }
}
