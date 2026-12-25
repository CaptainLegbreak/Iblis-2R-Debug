// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B3FA90;
struct Object_142B3FA90_1;
struct Object_142B3FA90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x817];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x1F];
    unsigned char n838;                     // 0x838
    char _unk0x839[0x117];
    unsigned char n950;                     // 0x950
    char _unk0x951[0x117];
    unsigned char nA68;                     // 0xA68
    char _unk0xA69[0x1F];
    unsigned char nA88;                     // 0xA88
    char _unk0xA89[0x117];
    unsigned char nBA0;                     // 0xBA0
    char _unk0xBA1[0x217];
    unsigned char nDB8;                     // 0xDB8
    char _unk0xDB9[0x1F];
    unsigned char nDD8;                     // 0xDD8
};
struct Object_142B3FA90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x817];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x1F];
    unsigned char n838;                     // 0x838
    char _unk0x839[0x117];
    unsigned char n950;                     // 0x950
    char _unk0x951[0x117];
    unsigned char nA68;                     // 0xA68
    char _unk0xA69[0x1F];
    unsigned char nA88;                     // 0xA88
    char _unk0xA89[0x117];
    unsigned char nBA0;                     // 0xBA0
    char _unk0xBA1[0x217];
    unsigned char nDB8;                     // 0xDB8
    char _unk0xDB9[0x1F];
    unsigned char nDD8;                     // 0xDD8
};

void* sub_0000000142B3F380(void*, void*);   // 0x0000000142B3F380
void* sub_0000000142B3F3C0(void*, void*);   // 0x0000000142B3F3C0
void* sub_0000000142B3F400(void*, void*);   // 0x0000000142B3F400
void* sub_0000000142B3F440(void*, void*);   // 0x0000000142B3F440
void* sub_0000000142B3F480(void*, void*);   // 0x0000000142B3F480
void* sub_0000000142B3F4C0(void*, void*);   // 0x0000000142B3F4C0
void* sub_0000000142B3F500(void*, void*);   // 0x0000000142B3F500
void* sub_0000000142B3F540(void*, void*);   // 0x0000000142B3F540
void* sub_0000000142B3F580(void*, void*);   // 0x0000000142B3F580

// 0x0000000142B3FA90
void* sub_0000000142B3FA90(Object_142B3FA90* pArg1, Object_142B3FA90_1* pArg2)
{
    sub_0000000142B3F4C0(&pArg1->n00, &pArg2->n00);
    sub_0000000142B3F540(&pArg1->n818, &pArg2->n818);
    sub_0000000142B3F440(&pArg1->n838, &pArg2->n838);
    sub_0000000142B3F480(&pArg1->n950, &pArg2->n950);
    sub_0000000142B3F400(&pArg1->nA68, &pArg2->nA68);
    sub_0000000142B3F3C0(&pArg1->nA88, &pArg2->nA88);
    sub_0000000142B3F380(&pArg1->nBA0, &pArg2->nBA0);
    sub_0000000142B3F580(&pArg1->nDB8, &pArg2->nDB8);
    sub_0000000142B3F500(&pArg1->nDD8, &pArg2->nDD8);
    return pArg1;
}
