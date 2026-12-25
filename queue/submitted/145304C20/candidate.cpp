// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145304C20;
struct Object_145304C20_1;
struct Object_145304C20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};
struct Object_145304C20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014041C860(void*, void*);   // 0x000000014041C860
void* sub_0000000145147DC0(void*, void*);   // 0x0000000145147DC0
void* sub_000000014524FB90(void*, void*);   // 0x000000014524FB90

// 0x0000000145304C20
void* sub_0000000145304C20(Object_145304C20* pArg1, Object_145304C20_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n28, &pArg2->n28);
    Erase(&pArg1->n50, &pArg2->n50);
    sub_000000014524FB90(&pArg1->n78, &pArg2->n78);
    sub_0000000145147DC0(&pArg1->nB0, &pArg2->nB0);
    sub_0000000145147DC0(&pArg1->nD0, &pArg2->nD0);
    sub_000000014041C860(&pArg1->nF0, &pArg2->nF0);
    return pArg1;
}
