// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439863A0;
struct Object_1439863A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                      // 0xD8
};

void* sub_0000000140885F60(void*);   // 0x0000000140885F60
void* sub_0000000143847350(void*);   // 0x0000000143847350
void* sub_0000000143857FE0(void*);   // 0x0000000143857FE0
void* sub_000000014398C6F0(void*);   // 0x000000014398C6F0
void* sub_000000014398C9D0(void*);   // 0x000000014398C9D0
void* sub_000000014398CA30(void*);   // 0x000000014398CA30
void* sub_000000014398CC10(void*);   // 0x000000014398CC10

// 0x00000001439863A0
void* sub_00000001439863A0(Object_1439863A0* pArg1)
{
    sub_000000014398C9D0(&pArg1->n00);
    sub_000000014398CA30(&pArg1->n20);
    sub_0000000143857FE0(&pArg1->n40);
    pArg1->n58 = 0;
    sub_000000014398CC10(&pArg1->n60);
    sub_000000014398C6F0(&pArg1->n80);
    sub_0000000143847350(&pArg1->nA0);
    pArg1->pB0 = nullptr;
    sub_0000000140885F60(&pArg1->nB8);
    sub_000000014398C6F0(&pArg1->nD8);
    return pArg1;
}
