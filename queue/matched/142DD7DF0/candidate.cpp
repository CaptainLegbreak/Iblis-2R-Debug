// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD7DF0;
struct Object_142DD7DF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
};

extern char g_0000000147A85718[];   // 0x0000000147A85718
void* sub_0000000141BCCFF0(void*);   // 0x0000000141BCCFF0
void* sub_0000000142DD4F60(void*);   // 0x0000000142DD4F60
void* sub_0000000142DD4F90(void*);   // 0x0000000142DD4F90
void* sub_0000000142DD5460(void*);   // 0x0000000142DD5460
void* sub_0000000142DD5550(void*);   // 0x0000000142DD5550
void* sub_0000000142DD55B0(void*);   // 0x0000000142DD55B0
void* sub_0000000142DD55E0(void*);   // 0x0000000142DD55E0

// 0x0000000142DD7DF0
void* sub_0000000142DD7DF0(Object_142DD7DF0* pArg1)
{
    pArg1->p00 = g_0000000147A85718;
    sub_0000000142DD4F90(&pArg1->n08);
    sub_0000000142DD4F60(&pArg1->n18);
    sub_0000000142DD5550(&pArg1->n28);
    sub_0000000142DD55B0(&pArg1->n38);
    sub_0000000141BCCFF0(&pArg1->n48);
    pArg1->n58 = 1;
    pArg1->n5C = 1;
    sub_0000000142DD5460(&pArg1->n60);
    sub_0000000142DD55E0(&pArg1->n70);
    return pArg1;
}
