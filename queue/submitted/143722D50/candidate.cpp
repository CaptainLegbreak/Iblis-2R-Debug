// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143722D50;
struct Object_143722D50_1;
struct Object_143722D50_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
};
struct Object_143722D50
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_0000000141981EB0(void*, void*);   // 0x0000000141981EB0
void sub_0000000143722B70(void*, void*);   // 0x0000000143722B70
void sub_0000000143722C10(void*, void*);   // 0x0000000143722C10

// 0x0000000143722D50
void* sub_0000000143722D50(Object_143722D50* pArg1, Object_143722D50_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    String_000000014005D040(&pArg1->n10, &pArg2->n10);
    String_000000014005D040(&pArg1->n38, &pArg2->n38);
    String_000000014005D040(&pArg1->n60, &pArg2->n60);
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    sub_0000000141981EB0(&pArg1->n90, &pArg2->n90);
    sub_0000000143722B70(&pArg1->nB8, &pArg2->nB8);
    sub_0000000143722C10(&pArg1->nE0, &pArg2->nE0);
    return pArg1;
}
