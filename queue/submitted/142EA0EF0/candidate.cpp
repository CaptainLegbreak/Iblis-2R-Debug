// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_142EA0EF0;
struct Object_142EA0EF0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* sub_0000000142C7F340(short*, std::initializer_list<float>);   // 0x0000000142C7F340
// iblis: differs a list of elements is passed

// 0x0000000142EA0EF0
void* sub_0000000142EA0EF0(void* pArg1, Object_142EA0EF0 tArg2)
{
    sub_0000000142C7F340((short*)pArg1, std::initializer_list<float>{ tArg2.f00, tArg2.f04 });
    return pArg1;
}
