// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416B7A00;
struct Object_1416B7A00
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x11F];
    unsigned char n678;                     // 0x678
    char _unk0x679[0xF];
    int n688;                               // 0x688
    int n68C;                               // 0x68C
    int n690;                               // 0x690
    int n694;                               // 0x694
    int n698;                               // 0x698
    int n69C;                               // 0x69C
    unsigned char n6A0;                     // 0x6A0
};

extern char g_0000000145FC6C70[];   // 0x0000000145FC6C70
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490

// 0x00000001416B7A00
void* sub_00000001416B7A00(Object_1416B7A00* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC6C70;
    sub_0000000140385CB0(&pArg1->n558);
    sub_000000014041BE00(&pArg1->n678);
    pArg1->n688 = 255;
    pArg1->n68C = 255;
    pArg1->n690 = 255;
    pArg1->n694 = 255;
    pArg1->n698 = 0;
    pArg1->n69C = 0;
    pArg1->n6A0 = 1;
    return pArg1;
}
