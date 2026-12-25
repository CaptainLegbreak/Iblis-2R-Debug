// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143234450;
struct Object_143234450_1;
struct Object_143234450
{
    char _unk0x00[0x2E0];
    void* p2E0;                         // 0x2E0
};
struct Object_143234450_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};


// 0x0000000143234450
void sub_0000000143234450(Object_143234450* pArg1, int nArg2, void* pArg3)
{
    Object_143234450_1* pLocal1 = (Object_143234450_1*)pArg1->p2E0;
    ((void (*)(void*, int, void*))pLocal1->p30)(pArg1, nArg2, pArg3);
}
