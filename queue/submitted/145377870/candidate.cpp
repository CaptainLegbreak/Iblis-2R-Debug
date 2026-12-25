// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145377870;
struct Object_145377870_1;
struct Object_145377870_2;
struct Object_145377870
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_145377870_2* p08;            // 0x08
};
struct Object_145377870_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_145377870_2
{
    Object_145377870_1* p00;            // 0x00
};


// 0x0000000145377870
void sub_0000000145377870(Object_145377870* pArg1)
{
    void* pLocal1 = pArg1->p08;
    ((void (*)(void*, int))pArg1->p08->p00->p40)(pLocal1, pArg1->n00);
}
