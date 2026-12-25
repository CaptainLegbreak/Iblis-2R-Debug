// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A58F10;
struct Object_145A58F10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};

extern char g_00000001493BA958[];   // 0x00000001493BA958
void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void* sub_0000000140885F60(void*);   // 0x0000000140885F60
void* sub_0000000145A5CD30(void*);   // 0x0000000145A5CD30

// 0x0000000145A58F10
void* sub_0000000145A58F10(Object_145A58F10* pArg1)
{
    sub_0000000145A5CD30(pArg1);
    pArg1->p00 = g_00000001493BA958;
    sub_0000000140885F60(&pArg1->n08);
    sub_0000000140885C30(&pArg1->n28);
    sub_0000000140885C30(&pArg1->n50);
    pArg1->n78 = 74;
    pArg1->n7C = 2;
    return pArg1;
}
