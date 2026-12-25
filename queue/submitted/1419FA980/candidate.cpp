// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct Object_1419CFB90;
struct Object_1419FA980;
struct Object_1419FA980
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    int n58;                                // 0x58
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140343FA0(void*, void*);   // 0x0000000140343FA0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0
bool sub_00000001419CFB90(Object_1419CFB90*);   // 0x00000001419CFB90
void* Get();   // 0x00000001419D0F70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419FA980
int sub_00000001419FA980(Object_1419FA980* pArg1, void* pArg2, unsigned int nArg3, long long nArg4)
{
    Get();
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveFile.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001419CFB90((Object_1419CFB90*)sub_00000001419CF9F0()), "!SaveSystem::Get().GetInstance().HasShutdown()", "Save system has already been shutdown");
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n00);
    LogWrite((char const*)"SaveFile", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveFile.cpp", 79, (char const*)"Appending To: %s", sub_000000014033DC20(&pArg1->n20));
    void* pLocal2 = &pArg1->n08;
    void* pLocal3 = sub_000000014039A0F0(&pArg1->n08);
    long long nLocal4 = nArg4 + (unsigned long long)nArg3;
    sub_0000000140486560(pLocal2, *(void**)sub_0000000140343FA0(&nLocal4, &pLocal3));
    memcpy((void*)((long long)sub_0000000140486430(&pArg1->n08) + nArg4), pArg2, nArg3);
    pArg1->n58 = 4;
    unsigned int nLocal5 = nArg3;
    sub_00000001414C3850(&pLocal1);
    return nLocal5;
}
