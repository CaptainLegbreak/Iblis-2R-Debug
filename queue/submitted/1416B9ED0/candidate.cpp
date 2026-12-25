// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct Object_0000000140755B80;
struct Object_14168CD80;
struct Object_14168CE60;
struct Object_1416BBA50;
struct Object_1416BBA50
{
    char _unk0x00[0x300];
    int n300;                               // 0x300
};

Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
int sub_000000014168CD80(Object_14168CD80*);   // 0x000000014168CD80
int sub_000000014168CDE0(void*);   // 0x000000014168CDE0
int sub_000000014168CE30(void*);   // 0x000000014168CE30
int sub_000000014168CE60(Object_14168CE60*);   // 0x000000014168CE60
int sub_00000001416BBA50(Object_1416BBA50*);   // 0x00000001416BBA50

// 0x00000001416B9ED0
int sub_00000001416B9ED0(Object_1416BBA50* pArg1)
{
    switch (pArg1->n300)
    {
    case 0:
        return sub_000000014168CD80((Object_14168CD80*)sub_000000014168C990());
    case 1:
        return sub_000000014168CDE0(sub_000000014168C990());
    case 2:
        return sub_000000014168CE30(sub_000000014168C990());
    case 3:
        return sub_000000014168CE60((Object_14168CE60*)sub_000000014168C990());
    case 5:
        return sub_00000001416BBA50(pArg1);
    }
#line 942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsRecyclingListWidget.cpp"
    D2_ASSERT_MESSAGE(false, "Unknown friends list type");
    return 0;
}
