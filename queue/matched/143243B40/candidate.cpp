// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143243B40;
struct Object_143243B40_1;
struct Object_143243B40_2;
struct Object_143243B40
{
    void* p00;                          // 0x00
};
struct Object_143243B40_1
{
    char _unk0x00[0x298];
    void* p298;                         // 0x298
};
struct Object_143243B40_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x0000000143243B40
void sub_0000000143243B40(Object_143243B40* pArg1, void* pArg2)
{
    Object_143243B40_1* pLocal1 = (Object_143243B40_1*)pArg1->p00;
    Object_143243B40_2* pLocal2 = (Object_143243B40_2*)pLocal1->p298;
    ((void (*)(void*, void*))pLocal2->p18)(pArg1, pArg2);
}
