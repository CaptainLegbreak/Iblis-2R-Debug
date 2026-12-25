// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F9790;
struct Object_1416F9790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    int n80;                                // 0x80
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001406766D0(void*);   // 0x00000001406766D0
void* sub_00000001416F9B00(void*);   // 0x00000001416F9B00
void* sub_00000001416F9B70(void*);   // 0x00000001416F9B70
void* sub_00000001416F9BE0(void*);   // 0x00000001416F9BE0

// 0x00000001416F9790
void* sub_00000001416F9790(Object_1416F9790* pArg1)
{
    sub_00000001416F9B70(&pArg1->n00);
    sub_00000001416F9B00(&pArg1->n20);
    sub_00000001406766D0(&pArg1->n40);
    sub_00000001416F9BE0(&pArg1->n60);
    pArg1->n80 = sub_000000014066A710(g_0000000145C6B138);
    return pArg1;
}
