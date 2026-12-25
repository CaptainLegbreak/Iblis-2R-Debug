// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143D05BA0;
struct Object_143D05BA0_1;
struct Object_143D05BA0
{
    char _unk0x00[0x50];
    Object_143D05BA0_1* p50;            // 0x50
};
struct Object_143D05BA0_1
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
};


// 0x0000000143D05BA0
void sub_0000000143D05BA0(Object_143D05BA0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p50;
    ((void (*)(void*, void*))pArg1->p50->pC0)(pLocal1, pArg2);
}
