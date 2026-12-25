// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14349A690;
struct Object_14349A690
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
};

extern char g_00000001481F3398[];   // 0x00000001481F3398
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_0000000143499AD0(void*);   // 0x0000000143499AD0

// 0x000000014349A690
void* sub_000000014349A690(Object_14349A690* pArg1)
{
    sub_0000000143499AD0(pArg1);
    pArg1->p00 = g_00000001481F3398;
    sub_0000000140C5D660(&pArg1->n20);
    return pArg1;
}
