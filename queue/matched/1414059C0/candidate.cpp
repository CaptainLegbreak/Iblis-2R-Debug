// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414059C0;
struct Object_1414059C0_1;
struct Object_1414059C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1414059C0
{
    char _unk0x00[0x860];
};

void* sub_0000000141265F90(void*);   // 0x0000000141265F90
void* sub_00000001412C01E0(void*, void*);   // 0x00000001412C01E0
void sub_00000001412CE260(void*);   // 0x00000001412CE260
void* sub_00000001412D1110(void*, void*);   // 0x00000001412D1110
void* sub_0000000141381F10(void*, void*);   // 0x0000000141381F10
void* sub_00000001413D4DE0(void*);   // 0x00000001413D4DE0
void sub_00000001413F48B0(void*);   // 0x00000001413F48B0

// 0x00000001414059C0
void sub_00000001414059C0(Object_1414059C0_1* pArg1, void* pArg2)
{
    Object_1414059C0 tLocal1;
    sub_00000001412C01E0(&tLocal1, sub_0000000141265F90(sub_00000001413D4DE0(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265F90(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D1110(sub_0000000141381F10(pLocal3, pArg2), pLocal2);
    sub_00000001413F48B0(&pArg1->n48);
    sub_00000001412CE260(&tLocal1);
}
