// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2D210;
struct Object_143E2D210_1;
struct Object_143E2D210_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x37];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x117];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x117];
    unsigned char n388;                     // 0x388
    char _unk0x389[0x117];
    int n4A0;                               // 0x4A0
    int n4A4;                               // 0x4A4
};
struct Object_143E2D210
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x37];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x117];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x117];
    unsigned char n388;                     // 0x388
    char _unk0x389[0x117];
    int n4A0;                               // 0x4A0
    int n4A4;                               // 0x4A4
};

void* sub_00000001403D5540(void*, void*);   // 0x00000001403D5540
void* MoveFrom(void*, void*);   // 0x00000001403FCBD0

// 0x0000000143E2D210
void* sub_0000000143E2D210(Object_143E2D210* pArg1, Object_143E2D210_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    MoveFrom(&pArg1->n08, &pArg2->n08);
    sub_00000001403D5540(&pArg1->n120, &pArg2->n120);
    MoveFrom(&pArg1->n158, &pArg2->n158);
    MoveFrom(&pArg1->n270, &pArg2->n270);
    MoveFrom(&pArg1->n388, &pArg2->n388);
    pArg1->n4A0 = pArg2->n4A0;
    pArg1->n4A4 = pArg2->n4A4;
    return pArg1;
}
