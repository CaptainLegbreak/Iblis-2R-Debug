// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14358C5F0;
struct Object_14358C5F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
};

void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_000000014358C420(void*);   // 0x000000014358C420

// 0x000000014358C5F0
void sub_000000014358C5F0(Object_14358C5F0* pArg1)
{
    sub_000000014358C420(&pArg1->n90);
    sub_0000000143531190(&pArg1->n60);
    sub_0000000143531190(&pArg1->n40);
    sub_0000000143531190(&pArg1->n20);
    sub_0000000143531190(&pArg1->n00);
}
