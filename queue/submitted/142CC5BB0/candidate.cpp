// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_142CC22B0;

void* sub_0000000142C7F340(short*, std::initializer_list<float>);   // 0x0000000142C7F340
// iblis: differs a list of elements is passed
void* sub_0000000142CC22B0(Object_142CC22B0*);   // 0x0000000142CC22B0

// 0x0000000142CC5BB0
void* sub_0000000142CC5BB0(void* pArg1, void* pArg2)
{
    double fLocal1;
    *(void**)&fLocal1 = sub_0000000142CC22B0((Object_142CC22B0*)pArg2);
    sub_0000000142C7F340((short*)pArg1, std::initializer_list<float>{ *(float*)&*(int*)((char*)&fLocal1 + 0), *(float*)&*(int*)((char*)&fLocal1 + 4) });
    return pArg1;
}
