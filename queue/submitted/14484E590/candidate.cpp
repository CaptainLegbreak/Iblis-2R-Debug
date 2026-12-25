// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14484E590;
struct Object_14484E590_1;
struct Object_14484E590
{
    void* p00;                          // 0x00
};
struct Object_14484E590_1
{
    int n00;                            // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014484D170(void*);   // 0x000000014484D170
void* sub_000000014484D1D0(void*);   // 0x000000014484D1D0

// 0x000000014484E590
void sub_000000014484E590(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = ((Object_14484E590*)sub_000000014484D170(pArg2))->p00;
    ((void (*)(void*, int, int, void*))pArg1)(pLocal1, ((Object_14484E590_1*)sub_0000000140472AD0(pArg3))->n00, ((Object_14484E590_1*)sub_0000000140472AD0(pArg4))->n00, sub_000000014484D1D0(pArg5));
}
