// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1407897F0;
struct Value_140F54600
{
    Value_140F54600(void*);   // 0x0000000140F54600
    // iblis: differs a constructor
    ~Value_140F54600();   // 0x0000000140787B80
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[16];
};
struct Object_1407897F0
{
    void* p00;                          // 0x00
};

bool sub_0000000140790B80(void*);   // 0x0000000140790B80

// 0x00000001407897F0
void sub_00000001407897F0(Object_1407897F0* pArg1)
{
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT_TEXT(!sub_0000000140790B80((void*)&(const Value_140F54600&)Value_140F54600(pArg1->p00)), "!FrontEndCharacter::Interface::GetCharacterIndexByName(characterName).has_value()");
}
