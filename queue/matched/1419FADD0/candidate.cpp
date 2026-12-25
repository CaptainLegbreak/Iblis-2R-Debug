// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct Object_1419CFB90;
struct Object_1419FADD0;
struct Object_1419FADD0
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
void sub_00000001404863D0(void*);   // 0x00000001404863D0
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0
bool sub_00000001419CFB90(Object_1419CFB90*);   // 0x00000001419CFB90
void* sub_00000001419D0F70();   // 0x00000001419D0F70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419FADD0
bool sub_00000001419FADD0(void* pArg1)
{
    sub_00000001419D0F70();
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveFile.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001419CFB90((Object_1419CFB90*)sub_00000001419CF9F0()), "!SaveSystem::Get().GetInstance().HasShutdown()", "Save system has already been shutdown");
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &((Object_1419FADD0*)pArg1)->n00);
    LogWrite((char const*)"SaveFile", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveFile.cpp", 113, (char const*)"Erasing file: %s", sub_000000014033DC20(&((Object_1419FADD0*)pArg1)->n20));
    ((Object_1419FADD0*)pArg1)->n58 = 5;
    sub_00000001404863D0(&((Object_1419FADD0*)pArg1)->n08);
    bool bLocal2 = true;
    sub_00000001414C3850(&pLocal1);
    return bLocal2;
}
