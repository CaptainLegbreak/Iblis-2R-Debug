// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452529D0;
struct Object_1452529D0_1;
struct Object_1452529D0_2;
struct Object_1452529D0_2
{
    Object_1452529D0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1452529D0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x24F];
    unsigned char n2B8;                     // 0x2B8
};
struct Object_1452529D0
{
    char _unk0x00[0x38];
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0
void sub_0000000145197130(void*, unsigned char, short);   // 0x0000000145197130
void sub_0000000145315100(void*, int, unsigned short);   // 0x0000000145315100

// 0x00000001452529D0
void sub_00000001452529D0(Object_1452529D0_2* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4)
{
    if (nArg2)
    {
        Object_1452529D0 tLocal1;
        void* pLocal2 = sub_000000014515E960(&tLocal1, nArg3, nArg4);
        sub_00000001451945A0(&pArg1->p00->n2B8, pLocal2);
        sub_0000000145157E50(&tLocal1);
        void* pLocal3 = &pArg1->p00->n68;
        sub_0000000145315100(pLocal3, nArg3, nArg4);
    }
    void* pLocal4 = &pArg1->n08;
    sub_0000000145197130(pLocal4, nArg2, nArg4);
}
