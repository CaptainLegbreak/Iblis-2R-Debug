// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141230E20;
struct Object_141230E20_1;
struct Object_141230E20_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
};
struct Object_141230E20
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D4A60(void*);   // 0x00000001413D4A60
void* sub_00000001413F61A0(void*, void*);   // 0x00000001413F61A0

// 0x0000000141230E20
void* sub_0000000141230E20(Object_141230E20* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_141230E20_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n01 = 0;
    sub_00000001413F61A0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D4A60(&pArg1->n48);
}
