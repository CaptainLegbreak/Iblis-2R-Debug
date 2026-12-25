// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A35C0;
struct Object_1406A35C0_1;
struct Object_1406A35C0_2;
struct Object_1406A35C0_3;
struct Object_1406A35C0_3
{
    char _unk0x00[0x88];
};
struct Object_1406A35C0_1
{
    char _unk0x00[0x88];
};
struct Object_1406A35C0_2
{
    Object_1406A35C0_1 t00;                 // 0x00
    Object_1406A35C0_3 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct Object_1406A35C0
{
    Object_1406A35C0_1 t00;                 // 0x00
    Object_1406A35C0_3 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

void* sub_00000001406A3560(void*, void*);   // 0x00000001406A3560

// 0x00000001406A35C0
void* sub_00000001406A35C0(Object_1406A35C0* pArg1, Object_1406A35C0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t88 = pArg2->t88;
    sub_00000001406A3560(&pArg1->n110, &pArg2->n110);
    pArg1->n118 = pArg2->n118;
    return pArg1;
}
