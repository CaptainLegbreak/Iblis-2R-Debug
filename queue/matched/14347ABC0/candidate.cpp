// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347ABC0;
struct Object_14347ABC0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    int n48;                                // 0x48
};

extern char g_00000001481EFAB8[];   // 0x00000001481EFAB8
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_000000014347A0A0(void*);   // 0x000000014347A0A0
// iblis: differs its result is used here

// 0x000000014347ABC0
void* sub_000000014347ABC0(Object_14347ABC0* pArg1, int nArg2)
{
    sub_000000014347A0A0(pArg1);
    pArg1->p00 = g_00000001481EFAB8;
    sub_0000000140C5D660(&pArg1->n08);
    pArg1->n48 = nArg2;
    return pArg1;
}
