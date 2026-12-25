// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BEFB0;
struct Object_1412BEFB0_1;
struct Object_1412BEFB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x11F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x11F];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x11F];
    unsigned char n388;                     // 0x388
    char _unk0x389[0x7];
    unsigned char n390;                     // 0x390
};
struct Object_1412BEFB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x11F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x11F];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x11F];
    unsigned char n388;                     // 0x388
    char _unk0x389[0x7];
    unsigned char n390;                     // 0x390
};

void* sub_00000001412AE1C0(void*, void*);   // 0x00000001412AE1C0
void* sub_00000001412BDD70(void*, void*);   // 0x00000001412BDD70
void* sub_00000001412BEC50(void*, void*);   // 0x00000001412BEC50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001412BEFB0
void* sub_00000001412BEFB0(Object_1412BEFB0* pArg1, Object_1412BEFB0_1* pArg2)
{
    Object_1412BEFB0* pLocal1 = pArg1;
    sub_00000001412BDD70(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_00000001412BEC50(pLocal2, &pArg2->n18);
    pArg1->n138 = pArg2->n138;
    void* pLocal3 = &pArg1->n140;
    sub_00000001412BEC50(pLocal3, &pArg2->n140);
    pArg1->n260 = pArg2->n260;
    void* pLocal4 = &pArg1->n268;
    sub_00000001412BEC50(pLocal4, &pArg2->n268);
    pArg1->n388 = pArg2->n388;
    void* pLocal5 = &pArg1->n390;
    sub_00000001412AE1C0(pLocal5, &pArg2->n390);
    return pArg1;
}
