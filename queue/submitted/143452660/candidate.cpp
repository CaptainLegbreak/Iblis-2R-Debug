// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143452660;
struct Object_143452660
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    void* p68;                              // 0x68
    int n70;                                // 0x70
};

extern char g_00000001481E4880[];   // 0x00000001481E4880
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660

// 0x0000000143452660
void* sub_0000000143452660(Object_143452660* pArg1)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481E4880;
    sub_0000000140C5D660(&pArg1->n08);
    pArg1->p68 = &pArg1->n48;
    pArg1->n70 = 32;
    return pArg1;
}
