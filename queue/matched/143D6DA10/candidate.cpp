// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6DA10;
struct Object_143D6DA10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};

extern void* g_0000000149C7BCC8;   // 0x0000000149C7BCC8
extern void* g_0000000149C7BCD8;   // 0x0000000149C7BCD8
void sub_0000000143D54150(void*, void*, void*, void*, void*);   // 0x0000000143D54150
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D6F960(void*, void*, void*, void*);   // 0x0000000143D6F960
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D6DA10
void sub_0000000143D6DA10(Object_143D6DA10* pArg1, int nArg2)
{
    sub_0000000143D54150(g_0000000149C7BCC8, g_0000000149C7BCD8, &pArg1->n28, &pArg1->n00, &nArg2);
    void* pLocal1 = &pArg1->n78;
    sub_0000000143D6F960(pLocal1, &nArg2, &pArg1->n50, &pArg1->n00);
}
