// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D508A0;
struct Object_142D508A0_1;
struct Object_142D508A0
{
    void* p00;                          // 0x00
    Object_142D508A0_1* p08;            // 0x08
};
struct Object_142D508A0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149A62940[];   // 0x0000000149A62940
void sub_0000000142D4CF10(void*, void*, void*, void*);   // 0x0000000142D4CF10

// 0x0000000142D508A0
void sub_0000000142D508A0(Object_142D508A0* pArg1, ...)
{
    sub_0000000142D4CF10(g_0000000149A62940, (void*)"Trying to free decal texture but it doesn't exist or has already been freed.", pArg1->p00, &pArg1->p08->n00);
}
