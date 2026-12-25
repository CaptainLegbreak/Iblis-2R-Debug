// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDD1C0;
struct Object_142DDD1C0_1;
struct Object_142DDD1C0_1
{
    char _unk0x00[0x18];
};
#pragma pack(push, 1)
struct Object_142DDD1C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    Object_142DDD1C0_1 t1C;                 // 0x1C
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
};
#pragma pack(pop)

extern char g_0000000147A855E0[];   // 0x0000000147A855E0
extern Object_142DDD1C0_1 g_0000000149D2C4D0;   // 0x0000000149D2C4D0
void* sub_0000000142DD8B00(void*);   // 0x0000000142DD8B00
void* sub_0000000142DD8C20(void*);   // 0x0000000142DD8C20

// 0x0000000142DDD1C0
void* sub_0000000142DDD1C0(Object_142DDD1C0* pArg1)
{
    pArg1->p00 = g_0000000147A855E0;
    pArg1->p08 = nullptr;
    pArg1->n10 = 7;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->t1C = g_0000000149D2C4D0;
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->p40 = nullptr;
    sub_0000000142DD8C20(&pArg1->n48);
    sub_0000000142DD8B00(&pArg1->n58);
    return pArg1;
}
