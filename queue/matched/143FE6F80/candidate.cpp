// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143FE6F80;
struct Object_143FE6F80_1;
struct Object_143FE6F80
{
    void* p00;                          // 0x00
};
struct Object_143FE6F80_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140F7EA90(void*);   // 0x0000000140F7EA90
void* sub_0000000143FE6DF0(void*);   // 0x0000000143FE6DF0
void* sub_0000000143FE6E10(void*);   // 0x0000000143FE6E10

// 0x0000000143FE6F80
void sub_0000000143FE6F80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = ((Object_143FE6F80*)sub_0000000143FE6DF0(pArg2))->p00;
    ((void (*)(void*, void*, void*))pArg1)(pLocal1, ((Object_143FE6F80_1*)sub_0000000140F7EA90(pArg3))->p00, sub_0000000143FE6E10(pArg4));
}
