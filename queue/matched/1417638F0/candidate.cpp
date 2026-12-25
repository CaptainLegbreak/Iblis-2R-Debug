// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1417638F0;
struct Object_1417638F0
{
    void* p00;                          // 0x00
};


// 0x00000001417638F0
void* sub_00000001417638F0(void* pArg1, void* pArg2, Object_1417638F0* pArg3)
{
    ((void (*)(void*, void*))pArg2)(pArg1, pArg3->p00);
    return pArg1;
}
