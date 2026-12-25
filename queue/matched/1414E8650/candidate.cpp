// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E8650;
struct Object_1414E8650_1;
struct Object_1414E8650_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1];
    unsigned char n5A;                      // 0x5A
    char _unk0x5B[0x5];
    unsigned char n60;                      // 0x60
};
struct Object_1414E8650
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1];
    unsigned char n5A;                      // 0x5A
    char _unk0x5B[0x5];
    unsigned char n60;                      // 0x60
};

void sub_00000001415238E0(void*, void*);   // 0x00000001415238E0
void sub_0000000141523A30(void*, void*);   // 0x0000000141523A30
void sub_0000000141524170(void*, void*);   // 0x0000000141524170
void sub_0000000141524260(void*, void*);   // 0x0000000141524260
void sub_0000000141524360(void*, void*);   // 0x0000000141524360

// 0x00000001414E8650
void sub_00000001414E8650(Object_1414E8650* pArg1, Object_1414E8650_1* pArg2)
{
    sub_0000000141524260(&pArg1->n00, &pArg2->n00);
    sub_0000000141524170(&pArg1->n50, &pArg2->n50);
    sub_00000001415238E0(&pArg1->n58, &pArg2->n58);
    sub_0000000141524360(&pArg1->n5A, &pArg2->n5A);
    sub_0000000141523A30(&pArg1->n60, &pArg2->n60);
}
