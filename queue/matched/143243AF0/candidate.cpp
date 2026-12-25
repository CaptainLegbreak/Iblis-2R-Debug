// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143243AF0;
struct Object_143243AF0_1;
struct Object_143243AF0_2;
struct Object_143243AF0
{
    void* p00;                          // 0x00
};
struct Object_143243AF0_1
{
    char _unk0x00[0x298];
    void* p298;                         // 0x298
};
struct Object_143243AF0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x0000000143243AF0
void sub_0000000143243AF0(Object_143243AF0* pArg1, int nArg2)
{
    Object_143243AF0_1* pLocal1 = (Object_143243AF0_1*)pArg1->p00;
    Object_143243AF0_2* pLocal2 = (Object_143243AF0_2*)pLocal1->p298;
    ((void (*)(void*, int))pLocal2->p10)(pArg1, nArg2);
}
