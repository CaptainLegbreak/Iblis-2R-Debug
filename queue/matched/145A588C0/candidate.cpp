// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A588C0;
struct Object_145A588C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

extern char g_0000000149553100[];   // 0x0000000149553100
void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void* sub_0000000145A5CD30(void*);   // 0x0000000145A5CD30

// 0x0000000145A588C0
void* sub_0000000145A588C0(Object_145A588C0* pArg1)
{
    sub_0000000145A5CD30(pArg1);
    pArg1->p00 = g_0000000149553100;
    sub_0000000140885C30(&pArg1->n08);
    pArg1->n30 = 0;
    return pArg1;
}
