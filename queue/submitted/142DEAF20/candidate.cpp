// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DEAF20;
struct Object_142DEAF20_1;
struct Object_142DEAF20_2;
struct Object_142DEAF20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_142DEAF20_2* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_142DEAF20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142DEAF20_2
{
    Object_142DEAF20_1* p00;            // 0x00
};

extern char g_0000000149A662F8[];   // 0x0000000149A662F8
void sub_0000000142DACAB0(void*, void*, void*, void*, void*, void*);   // 0x0000000142DACAB0

// 0x0000000142DEAF20
void sub_0000000142DEAF20(Object_142DEAF20* pArg1, ...)
{
    sub_0000000142DACAB0(g_0000000149A662F8, (void*)"Tried to register an object effect's model instance, but a different object effect with the same effect ID is already registered! (Or out of memory)", pArg1->p00, pArg1->p08, &pArg1->p10->p00->n00, pArg1->p18);
}
