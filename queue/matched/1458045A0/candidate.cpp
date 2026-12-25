// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1458045A0)(void*, void*);
struct Object_1458045A0;
struct Object_1458045A0_1;
struct Object_1458045A0_2;
struct Object_1458045A0_3;
struct Object_1458045A0_3
{
    char _unk0x00[0x60];
};
struct Object_1458045A0_2
{
    char _unk0x00[0x8];
    Fn_1458045A0 p08;                       // 0x08
};
struct Object_1458045A0_1
{
    Object_1458045A0_2* p00;                // 0x00
    char _unk0x08[0x50];
    unsigned char n58;                      // 0x58
};
struct Object_1458045A0
{
    char _unk0x00[0x60];
};

float sub_00000001458028D0(void*);   // 0x00000001458028D0
bool sub_0000000145804BD0(void*, void*);   // 0x0000000145804BD0
void* sub_0000000145804DB0(void*);   // 0x0000000145804DB0
void* sub_0000000145804DD0(void*);   // 0x0000000145804DD0
void* sub_0000000145804EF0(void*, void*, void*, void*);   // 0x0000000145804EF0
void* sub_0000000145805220(void*);   // 0x0000000145805220

// 0x00000001458045A0
unsigned char sub_00000001458045A0(Object_1458045A0_1* pArg1, void* pArg2)
{
    Object_1458045A0 tLocal1;
    bool bLocal2 = sub_0000000145804BD0(&pArg1->n58, sub_0000000145805220(&tLocal1));
    sub_00000001458028D0(&tLocal1);
    if (bLocal2)
        return 0;
    void* pLocal3 = sub_0000000145804DD0(&pArg1->n58);
    void* pLocal4 = sub_0000000145804DB0(&pArg1->n58);
    Fn_1458045A0 pLocal5 = pArg1->p00->p08;
    Object_1458045A0_3 tLocal6;
    void* pLocal7 = sub_0000000145804EF0(&tLocal6, pLocal3, pArg2, pLocal4);
    bool bLocal8 = pLocal5(pArg1, pLocal7);
    sub_00000001458028D0(&tLocal6);
    return bLocal8;
}
