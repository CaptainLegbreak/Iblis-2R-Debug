// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001417B5C80(D2AssertSite*, const char*, ...);   // 0x00000001417B5C80
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001417B5C80(&site, message); }() && (__debugbreak(), 0))))

struct Object_143DD1DA0;
struct Object_143DD1DA0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool sub_0000000143DD3400(void*, void*);   // 0x0000000143DD3400
int sub_0000000143DD5180(void*);   // 0x0000000143DD5180

// 0x0000000143DD1DA0
int sub_0000000143DD1DA0(Object_143DD1DA0* object)
{
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp"
    D2_ASSERT_MESSAGE(object, "NULL object passed to GetDependencyObjectState.  It should be validated before calling this function.");
    int nLocal1 = 0;
    if (sub_0000000143DD3400(&object->n58, nullptr))
        nLocal1 = sub_0000000143DD5180(&object->n58);
    return nLocal1;
}
