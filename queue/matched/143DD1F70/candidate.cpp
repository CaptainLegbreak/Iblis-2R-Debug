// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstddef>
#include "D2Assert.h"

bool sub_00000001410C77D0(D2AssertSite*, const char*, ...);   // 0x00000001410C77D0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001410C77D0(&site, message); }() && (__debugbreak(), 0))))

struct Object_143DD1F70;
struct Object_143DD1F70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xD7];
    int n158;                               // 0x158
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143DD12C0(void*);   // 0x0000000143DD12C0
void* sub_0000000143DD16D0(int);   // 0x0000000143DD16D0
bool sub_0000000143DD33D0(void*, void*);   // 0x0000000143DD33D0
int sub_0000000143DD50D0(void*, void*);   // 0x0000000143DD50D0

// 0x0000000143DD1F70
void sub_0000000143DD1F70(Object_143DD1F70* object, void* pArg2, int* pArg3, void* pArg4)
{
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp"
    D2_ASSERT_MESSAGE(object, "NULL object passed to ResolveDependencyObject.  It should be validated before calling this function.");
    unsigned char nLocal1 = 0;
    if (*pArg3 == 4)
        sub_0000000143DD12C0(pArg4);
    if ((*pArg3 == 0 || nLocal1) && sub_0000000143DD33D0(&object->n80, nullptr))
    {
        void* pLocal2 = &object->n80;
        *pArg3 = sub_0000000143DD50D0(pLocal2, pArg2);
        if (*pArg3 != object->n158)
        {
            void* pLocal3 = sub_0000000143DD16D0(*pArg3);
            void* pLocal4 = sub_0000000143DD16D0(object->n158);
            void* pLocal5 = sub_000000014033DC20(&object->n00);
            LogWrite((char const*)"DependencySystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp", 207, (char const*)"[Resolve] Object %s from %s to %s", pLocal5, pLocal4, pLocal3);
            object->n158 = *pArg3;
        }
    }
}
