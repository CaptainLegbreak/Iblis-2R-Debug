// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385960;
struct Object_143D6AA90;
struct Object_143D6AA90_1;
struct Object_143D6AA90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143D6AA90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void* sub_0000000143D65A70(void*);   // 0x0000000143D65A70
void* sub_0000000143D6C940(void*, void*);   // 0x0000000143D6C940
void* sub_0000000144B95CF0(void*);   // 0x0000000144B95CF0

// 0x0000000143D6AA90
void* sub_0000000143D6AA90(Object_143D6AA90* pArg1, Object_143D6AA90_1* pArg2)
{
    sub_0000000144B95CF0(&pArg1->n00);
    sub_0000000140385960((Object_140385960*)(&pArg1->n28));
    sub_0000000143D6C940(&pArg1->n00, sub_0000000143D65A70(&pArg2->n00));
    sub_00000001415C2C70(&pArg1->n28, sub_00000001415C0B60(&pArg2->n28));
    return pArg1;
}
