// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D0C60;
struct Object_1412D0C60_1;
struct Object_1412D0C60_1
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
struct Object_1412D0C60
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

void* sub_00000001412CF650(void*, void*);   // 0x00000001412CF650
void* sub_00000001412D06E0(void*, void*);   // 0x00000001412D06E0
void* sub_00000001412D0A90(void*, void*);   // 0x00000001412D0A90

// 0x00000001412D0C60
void* sub_00000001412D0C60(Object_1412D0C60* pArg1, Object_1412D0C60_1* pArg2)
{
    sub_00000001412D06E0(&pArg1->n00, &pArg2->n00);
    sub_00000001412D0A90(&pArg1->n18, &pArg2->n18);
    pArg1->n138 = pArg2->n138;
    sub_00000001412D0A90(&pArg1->n140, &pArg2->n140);
    pArg1->n260 = pArg2->n260;
    sub_00000001412D0A90(&pArg1->n268, &pArg2->n268);
    pArg1->n388 = pArg2->n388;
    sub_00000001412CF650(&pArg1->n390, &pArg2->n390);
    return pArg1;
}
