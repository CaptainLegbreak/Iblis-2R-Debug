// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6C9E0;
struct Object_143D6C9E0_1;
struct Object_143D6C9E0_2;
struct Object_143D6C9E0_3;
struct Object_143D6C9E0_4;
struct Object_143D6C9E0_4
{
    char _unk0x00[0x8];
};
struct Object_143D6C9E0_3
{
    char _unk0x00[0x8];
};
struct Object_143D6C9E0_2
{
    char _unk0x00[0x8];
};
struct Object_143D6C9E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    int n78;                                // 0x78
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    Object_143D6C9E0_2 t80;                 // 0x80
    Object_143D6C9E0_3 t88;                 // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    Object_143D6C9E0_4 t98;                 // 0x98
};
struct Object_143D6C9E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    int n78;                                // 0x78
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    Object_143D6C9E0_2 t80;                 // 0x80
    Object_143D6C9E0_3 t88;                 // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    Object_143D6C9E0_4 t98;                 // 0x98
};

void* sub_0000000141981E70(void*, void*);   // 0x0000000141981E70
void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0

// 0x0000000143D6C9E0
void* sub_0000000143D6C9E0(Object_143D6C9E0* pArg1, Object_143D6C9E0_1* pArg2)
{
    sub_0000000143D41DC0(&pArg1->n00, &pArg2->n00);
    sub_0000000141981E70(&pArg1->n28, &pArg2->n28);
    pArg1->n78 = pArg2->n78;
    pArg1->n7C = pArg2->n7C;
    pArg1->t80 = pArg2->t80;
    pArg1->t88 = pArg2->t88;
    pArg1->n90 = pArg2->n90;
    pArg1->t98 = pArg2->t98;
    return pArg1;
}
