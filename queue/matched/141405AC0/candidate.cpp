// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141405AC0;
struct Object_141405AC0_1;
struct Object_141405AC0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141405AC0
{
    char _unk0x00[0x2F0];
};

void* sub_0000000141265FA0(void*);   // 0x0000000141265FA0
void* sub_00000001412C0830(void*, void*);   // 0x00000001412C0830
void sub_00000001412CE330(void*);   // 0x00000001412CE330
void* sub_00000001412D1270(void*, void*);   // 0x00000001412D1270
void* sub_0000000141382010(void*, void*);   // 0x0000000141382010
void* sub_00000001413D4EC0(void*);   // 0x00000001413D4EC0
void sub_00000001413F4A20(void*);   // 0x00000001413F4A20

// 0x0000000141405AC0
void sub_0000000141405AC0(Object_141405AC0_1* pArg1, void* pArg2)
{
    Object_141405AC0 tLocal1;
    sub_00000001412C0830(&tLocal1, sub_0000000141265FA0(sub_00000001413D4EC0(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265FA0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D1270(sub_0000000141382010(pLocal3, pArg2), pLocal2);
    sub_00000001413F4A20(&pArg1->n48);
    sub_00000001412CE330(&tLocal1);
}
