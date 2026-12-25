// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA2D20;
struct Object_142DA2D20_1;
struct Object_142DA2D20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142DA2D20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
};

extern float g_000000014B020DC0;   // 0x000000014B020DC0
int sub_0000000141A36FD0(void*);   // 0x0000000141A36FD0
void* sub_0000000141C90E10(void*);   // 0x0000000141C90E10
int sub_0000000141CBD600(void*);   // 0x0000000141CBD600
void* sub_0000000141CFF5D0(void*);   // 0x0000000141CFF5D0
void sub_0000000142120D60(void*);   // 0x0000000142120D60
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DA2D20
void* sub_0000000142DA2D20(Object_142DA2D20_1* pArg1, Object_142DA2D20* pArg2)
{
    Object_142DA2D20 tLocal1;
    tLocal1.f08 = g_000000014B020DC0;
    tLocal1.n04 = sub_0000000141CBD600(sub_0000000141CFF5D0(sub_0000000142DE8E90(&pArg1->n08)));
    tLocal1.n00 = sub_0000000141A36FD0(sub_0000000141C90E10(sub_0000000142DE8E90(&pArg1->n08)));
    sub_0000000142120D60(sub_0000000141C90E10(sub_0000000142DE8E90(&pArg1->n08)));
    *pArg2 = tLocal1;
    return pArg2;
}
