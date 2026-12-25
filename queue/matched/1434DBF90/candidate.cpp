// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DBF90;
struct Object_1434DBF90_1;
struct Object_1434DBF90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
    char _unk0x7A[0x6];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};
struct Object_1434DBF90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
    char _unk0x7A[0x6];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001434DBF90
void* sub_00000001434DBF90(Object_1434DBF90* pArg1, Object_1434DBF90_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n28, &pArg2->n28);
    Erase(&pArg1->n50, &pArg2->n50);
    pArg1->n78 = pArg2->n78;
    pArg1->n79 = pArg2->n79;
    pArg1->p80 = pArg2->p80;
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    pArg1->p90 = pArg2->p90;
    pArg1->p98 = pArg2->p98;
    return pArg1;
}
