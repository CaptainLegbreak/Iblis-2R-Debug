// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141068B70;
struct Object_141068B70_1;
struct Object_141068B70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x277];
    float f278;                             // 0x278
    float f27C;                             // 0x27C
    float f280;                             // 0x280
    float f284;                             // 0x284
};
struct Object_141068B70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x277];
    float f278;                             // 0x278
    float f27C;                             // 0x27C
    float f280;                             // 0x280
    float f284;                             // 0x284
};

void* sub_0000000141068260(void*, void*);   // 0x0000000141068260

// 0x0000000141068B70
void* sub_0000000141068B70(Object_141068B70* pArg1, Object_141068B70_1* pArg2)
{
    sub_0000000141068260(&pArg1->n00, &pArg2->n00);
    pArg1->f278 = pArg2->f278;
    pArg1->f27C = pArg2->f27C;
    pArg1->f280 = pArg2->f280;
    pArg1->f284 = pArg2->f284;
    return pArg1;
}
