// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145089A90;
struct Object_145089A90_1;
struct Object_145089A90
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145089A90_1
{
    Object_145089A90* p00;              // 0x00
};


// 0x0000000145089A90
void sub_0000000145089A90(Object_145089A90_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00->p08;
    ((void (*)(void*, void*, void*, int))pLocal1)(pArg1, pArg2, pArg3, 5);
}
