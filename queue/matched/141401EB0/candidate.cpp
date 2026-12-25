// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141401EB0;
struct Object_141401EB0_1;
struct Object_141401EB0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141401EB0
{
    char _unk0x00[0x420];
};

void* sub_0000000141265430(void*);   // 0x0000000141265430
void* sub_00000001412BE700(void*, void*);   // 0x00000001412BE700
void sub_00000001412CDE70(void*);   // 0x00000001412CDE70
void* sub_00000001412D0A10(void*, void*);   // 0x00000001412D0A10
void* sub_000000014137B480(void*, void*);   // 0x000000014137B480
void* sub_00000001413D1420(void*);   // 0x00000001413D1420
void sub_00000001413EECA0(void*);   // 0x00000001413EECA0

// 0x0000000141401EB0
void sub_0000000141401EB0(Object_141401EB0_1* pArg1, void* pArg2)
{
    Object_141401EB0 tLocal1;
    sub_00000001412BE700(&tLocal1, sub_0000000141265430(sub_00000001413D1420(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265430(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D0A10(sub_000000014137B480(pLocal3, pArg2), pLocal2);
    sub_00000001413EECA0(&pArg1->n48);
    sub_00000001412CDE70(&tLocal1);
}
