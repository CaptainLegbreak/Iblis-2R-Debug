// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14305A850;
struct Object_14305A850_1;
struct Object_14305A850_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
};
struct Object_14305A850
{
    void* _unk0x00[2];
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void sub_000000014305A4A0(void*);   // 0x000000014305A4A0
void sub_000000014305A660(void*);   // 0x000000014305A660
void sub_000000014305A680(void*);   // 0x000000014305A680
void sub_000000014305A6A0(void*);   // 0x000000014305A6A0
void sub_000000014305A6C0(void*);   // 0x000000014305A6C0

// 0x000000014305A850
void sub_000000014305A850(Object_14305A850_1* pArg1)
{
    Object_14305A850 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n08, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    sub_000000014305A4A0(&pArg1->nA0);
    sub_000000014305A6A0(&pArg1->n80);
    sub_000000014305A6C0(&pArg1->n60);
    sub_000000014305A680(&pArg1->n40);
    sub_000000014305A660(&pArg1->n20);
    sub_0000000142B6E9B0(&pArg1->n08);
}
