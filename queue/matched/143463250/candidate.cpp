// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143463250;
struct Object_143463250_1;
struct Object_143463250_2;
struct Object_143463250
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    Object_143463250_2* p38;            // 0x38
};
struct Object_143463250_1
{
    char _unk0x00[0x148];
    Object_143463250* p148;             // 0x148
};
struct Object_143463250_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};


// 0x0000000143463250
int sub_0000000143463250(Object_143463250_1* pArg1)
{
    void* pLocal2;
    if (pArg1->p148->n28 <= pArg1->p148->n1C)
    {
        pLocal2 = (char*)pArg1->p148->p20 + pArg1->p148->n28;
    }
    else
    {
        pLocal2 = ((void* (*)(void*))pArg1->p148->p38->p40)(pArg1->p148);
    }
    int nLocal1 = *(int*)((char*)&pLocal2 + 0);
    return nLocal1;
}
