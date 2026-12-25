// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145365920;
struct Object_145365920
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    int n70;                                // 0x70
};

extern char g_00000001494067B8[];   // 0x00000001494067B8
void* sub_000000014376D780(void*);   // 0x000000014376D780
void* sub_0000000145365890(void*);   // 0x0000000145365890

// 0x0000000145365920
void* sub_0000000145365920(Object_145365920* pArg1, int nArg2)
{
    sub_0000000145365890(pArg1);
    pArg1->p00 = g_00000001494067B8;
    sub_000000014376D780(&pArg1->n38);
    pArg1->n70 = nArg2;
    return pArg1;
}
