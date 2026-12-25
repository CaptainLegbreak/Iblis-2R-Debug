// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstddef>
#include "D2Assert.h"

bool sub_0000000140500C90(D2AssertSite*, const char*, ...);   // 0x0000000140500C90
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140500C90(&site, message); }() && (__debugbreak(), 0))))

struct Object_143DD2110;
struct Object_143DD2110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xA7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xAF];
    int n158;                               // 0x158
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DD16D0(int);   // 0x0000000143DD16D0
bool sub_0000000143DD33D0(void*, void*);   // 0x0000000143DD33D0
int sub_0000000143DD50D0(void*, void*);   // 0x0000000143DD50D0

// 0x0000000143DD2110
void sub_0000000143DD2110(Object_143DD2110* object, void* pArg2, int* pArg3)
{
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp"
    D2_ASSERT_MESSAGE(object, "NULL object passed to CancelDependencyObject.  It should be validated before calling this function.");
    if ((*pArg3 == 1 || *pArg3 == 2 || *pArg3 == 4) && sub_0000000143DD33D0(&object->nA8, nullptr))
    {
        void* pLocal1 = &object->nA8;
        *pArg3 = sub_0000000143DD50D0(pLocal1, pArg2);
        if (*pArg3 != object->n158)
        {
            void* pLocal2 = sub_0000000143DD16D0(*pArg3);
            void* pLocal3 = sub_0000000143DD16D0(object->n158);
            void* pLocal4 = sub_000000014033DC20(&object->n00);
            LogWrite((char const*)"DependencySystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp", 228, (char const*)"[Cancel] Object %s from %s to %s", pLocal4, pLocal3, pLocal2);
            object->n158 = *pArg3;
        }
    }
}
