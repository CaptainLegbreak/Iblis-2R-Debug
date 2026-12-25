// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414054B0;
struct Object_1414054B0_1;
struct Object_1414054B0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1414054B0
{
    char _unk0x00[0x1F0];
};

void* sub_0000000141265840(void*);   // 0x0000000141265840
void* sub_00000001412C39C0(void*, void*);   // 0x00000001412C39C0
float sub_00000001412CEAA0(void*);   // 0x00000001412CEAA0
void* sub_00000001412D2770(void*, void*);   // 0x00000001412D2770
void* sub_0000000141381430(void*, void*);   // 0x0000000141381430
void* sub_00000001413D48A0(void*);   // 0x00000001413D48A0
void sub_00000001413F4050(void*);   // 0x00000001413F4050

// 0x00000001414054B0
void sub_00000001414054B0(Object_1414054B0_1* pArg1, void* pArg2)
{
    Object_1414054B0 tLocal1;
    sub_00000001412C39C0(&tLocal1, sub_0000000141265840(sub_00000001413D48A0(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265840(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D2770(sub_0000000141381430(pLocal3, pArg2), pLocal2);
    sub_00000001413F4050(&pArg1->n48);
    sub_00000001412CEAA0(&tLocal1);
}
