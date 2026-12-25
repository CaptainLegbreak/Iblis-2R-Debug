// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419811E0;
struct Object_1419811E0_1;
struct Object_1419811E0_1
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x57];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x57];
    void* p240;                             // 0x240
    unsigned char n248;                     // 0x248
};
struct Object_1419811E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x57];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x57];
    void* p240;                             // 0x240
    unsigned char n248;                     // 0x248
};

extern char g_0000000145F9E238[];   // 0x0000000145F9E238
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_00000001415C1740(void*, void*);   // 0x00000001415C1740
void* sub_0000000141691B60(void*, void*);   // 0x0000000141691B60
void* sub_0000000141981050(void*, void*);   // 0x0000000141981050

// 0x00000001419811E0
void* sub_00000001419811E0(Object_1419811E0* pArg1, Object_1419811E0_1* pArg2)
{
    sub_0000000141691B60(pArg1, pArg2);
    pArg1->p00 = g_0000000145F9E238;
    void* pLocal1 = &pArg1->n190;
    sub_00000001405D8620(pLocal1, &pArg2->n190);
    void* pLocal2 = &pArg1->n1E8;
    sub_0000000141981050(pLocal2, &pArg2->n1E8);
    pArg1->p240 = pArg2->p240;
    void* pLocal3 = &pArg1->n248;
    sub_00000001415C1740(pLocal3, &pArg2->n248);
    return pArg1;
}
