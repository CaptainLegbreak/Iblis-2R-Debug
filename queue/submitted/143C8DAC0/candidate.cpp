// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8DAC0;
struct Object_143C8DAC0_1;
struct Object_143C8DAC0_2;
struct Object_143C8DAC0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143C8DAC0_1
{
    char _unk0x00[0x28];
};
struct Object_143C8DAC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143C91310(void*, unsigned char);   // 0x0000000143C91310
void sub_0000000143C9A0F0(void*);   // 0x0000000143C9A0F0
void sub_0000000143DA5C40(void*, void*, unsigned char, void*);   // 0x0000000143DA5C40

// 0x0000000143C8DAC0
void sub_0000000143C8DAC0(Object_143C8DAC0_2* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_143C8DAC0 tLocal1 = {};
    Object_143C8DAC0_1 tLocal2;
    sub_0000000143C91310(&tLocal2, tLocal1.n00);
    void* pLocal3 = &pArg1->n28;
    sub_0000000143DA5C40(pLocal3, pArg2, nArg3, &tLocal2);
    sub_0000000143C9A0F0(&tLocal2);
}
