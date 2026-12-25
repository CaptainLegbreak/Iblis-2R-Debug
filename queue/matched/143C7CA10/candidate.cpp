// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7CA10;
struct Object_143C7CA10_1;
struct Object_143C7CA10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};
struct Object_143C7CA10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void sub_0000000143C6AB00(void*, void*);   // 0x0000000143C6AB00

// 0x0000000143C7CA10
void* sub_0000000143C7CA10(Object_143C7CA10* pArg1, Object_143C7CA10_1* pArg2)
{
    sub_00000001415C2CC0(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n30, &pArg2->n30);
    Erase(&pArg1->n58, &pArg2->n58);
    sub_0000000143C6AB00(&pArg1->n80, &pArg2->n80);
    sub_0000000143C6AB00(&pArg1->n90, &pArg2->n90);
    sub_0000000143C6AB00(&pArg1->nA0, &pArg2->nA0);
    sub_0000000143C6AB00(&pArg1->nB0, &pArg2->nB0);
    pArg1->nC0 = pArg2->nC0;
    return pArg1;
}
