// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414050F0;
struct Object_1414050F0_1;
struct Object_1414050F0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1414050F0
{
    char _unk0x00[0x20];
};

void* sub_0000000141265800(void*);   // 0x0000000141265800
void* sub_00000001412C36E0(void*, void*);   // 0x00000001412C36E0
void sub_00000001412CE9B0(void*);   // 0x00000001412CE9B0
void* sub_00000001412D24F0(void*, void*);   // 0x00000001412D24F0
void* sub_0000000141380E30(void*, void*);   // 0x0000000141380E30
void* sub_00000001413D4520(void*);   // 0x00000001413D4520
void sub_00000001413F3AB0(void*);   // 0x00000001413F3AB0

// 0x00000001414050F0
void sub_00000001414050F0(Object_1414050F0_1* pArg1, void* pArg2)
{
    Object_1414050F0 tLocal1;
    sub_00000001412C36E0(&tLocal1, sub_0000000141265800(sub_00000001413D4520(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265800(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D24F0(sub_0000000141380E30(pLocal3, pArg2), pLocal2);
    sub_00000001413F3AB0(&pArg1->n48);
    sub_00000001412CE9B0(&tLocal1);
}
