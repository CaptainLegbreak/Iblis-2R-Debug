// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14364DF20;
struct Object_14364DF20_1;
struct Object_14364DF20_2;
struct Object_14364DF20_3;
struct Object_14364DF20_4;
struct Object_14364DF20_5;
struct Object_14364DF20
{
    Object_14364DF20_5* p00;            // 0x00
};
struct Object_14364DF20_1
{
    Object_14364DF20* p00;              // 0x00
};
struct Object_14364DF20_2
{
    Object_14364DF20_1* p00;            // 0x00
    Object_14364DF20_3* p08;            // 0x08
};
struct Object_14364DF20_3
{
    void* p00;                          // 0x00
};
struct Object_14364DF20_4
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_14364DF20_5
{
    Object_14364DF20_4* p00;            // 0x00
};


// 0x000000014364DF20
void sub_000000014364DF20(Object_14364DF20_2* pArg1)
{
    void* pLocal1 = pArg1->p00->p00->p00;
    ((void (*)(void*, void*))pArg1->p00->p00->p00->p00->p20)(pLocal1, pArg1->p08->p00);
}
