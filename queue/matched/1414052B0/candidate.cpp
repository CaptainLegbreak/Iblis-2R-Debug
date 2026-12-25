// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414052B0;
struct Object_1414052B0_1;
struct Object_1414052B0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1414052B0
{
    char _unk0x00[0xA0];
};

void* sub_0000000141265820(void*);   // 0x0000000141265820
void* sub_00000001412C3810(void*, void*);   // 0x00000001412C3810
void sub_00000001412CEA10(void*);   // 0x00000001412CEA10
void* sub_00000001412D2600(void*, void*);   // 0x00000001412D2600
void* sub_0000000141381130(void*, void*);   // 0x0000000141381130
void* sub_00000001413D46E0(void*);   // 0x00000001413D46E0
void sub_00000001413F3D70(void*);   // 0x00000001413F3D70

// 0x00000001414052B0
void sub_00000001414052B0(Object_1414052B0_1* pArg1, void* pArg2)
{
    Object_1414052B0 tLocal1;
    sub_00000001412C3810(&tLocal1, sub_0000000141265820(sub_00000001413D46E0(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265820(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D2600(sub_0000000141381130(pLocal3, pArg2), pLocal2);
    sub_00000001413F3D70(&pArg1->n48);
    sub_00000001412CEA10(&tLocal1);
}
