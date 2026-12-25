// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D058D0;
struct Object_143D058D0_1;
struct Object_143D058D0
{
    char _unk0x00[0x68];
    Object_143D058D0_1* p68;            // 0x68
};
struct Object_143D058D0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};


// 0x0000000143D058D0
void sub_0000000143D058D0(Object_143D058D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->p68;
    void* pLocal2 = pArg1->p68->p30;
    ((void (*)(void*, void*, void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3, pArg4, pArg5);
}
