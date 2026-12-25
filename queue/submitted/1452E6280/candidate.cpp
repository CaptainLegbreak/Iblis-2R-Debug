// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E6280;
struct Object_1452E6280_1;
struct Object_1452E6280_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1452E6280
{
    char _unk0x00[0x38];
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0
void* sub_00000001452E7780(void*, void*);   // 0x00000001452E7780

// 0x00000001452E6280
void sub_00000001452E6280(Object_1452E6280_1* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    if (!nArg4)
        return;
    Object_1452E6280 tLocal1;
    void* pLocal2 = sub_000000014515E960(&tLocal1, nArg3, nArg4);
    void* pLocal3 = &pArg1->n10;
    sub_00000001451945A0(sub_00000001452E7780(pLocal3, pArg2), pLocal2);
    sub_0000000145157E50(&tLocal1);
}
