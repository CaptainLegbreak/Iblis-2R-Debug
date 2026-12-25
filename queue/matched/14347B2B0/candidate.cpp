// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14347B2B0;
struct Object_14347B2B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                  // 0x50
};

extern char g_00000001481EFD58[];   // 0x00000001481EFD58
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_000000014347ABC0(void*, int);   // 0x000000014347ABC0

// 0x000000014347B2B0
void* sub_000000014347B2B0(Object_14347B2B0* pArg1)
{
    sub_000000014347ABC0(pArg1, 0);
    pArg1->p00 = g_00000001481EFD58;
    sub_0000000140C5D660(&pArg1->n50);
    return pArg1;
}
