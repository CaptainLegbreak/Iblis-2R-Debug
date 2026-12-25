// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535B120;
struct Object_14535B120_1;
struct Object_14535B120_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};
struct Object_14535B120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0
void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80
void* sub_000000014535A930(void*);   // 0x000000014535A930
void* sub_000000014535AFB0(void*, void*);   // 0x000000014535AFB0

// 0x000000014535B120
void* sub_000000014535B120(Object_14535B120* pArg1, Object_14535B120_1* pArg2)
{
    sub_0000000140335390(&pArg1->n00, sub_00000001403352C0(&pArg2->n00));
    sub_0000000140335390(&pArg1->n28, sub_00000001403352C0(&pArg2->n28));
    sub_0000000140335390(&pArg1->n50, sub_00000001403352C0(&pArg2->n50));
    sub_0000000140504B80(&pArg1->n78, sub_0000000140503BC0(&pArg2->n78));
    sub_0000000140504B80(&pArg1->n90, sub_0000000140503BC0(&pArg2->n90));
    sub_0000000140504B80(&pArg1->nA8, sub_0000000140503BC0(&pArg2->nA8));
    sub_000000014535AFB0(&pArg1->nC0, sub_000000014535A930(&pArg2->nC0));
    return pArg1;
}
