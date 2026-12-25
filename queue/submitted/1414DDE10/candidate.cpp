// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414DDE10;
struct Object_1414DDE10_1;
struct Object_1414DDE10_1
{
    void* _unk0x00[2];
};
struct Object_1414DDE10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern void* g_0000000145F5B820;   // 0x0000000145F5B820
void* sub_00000001414C0B20(void*, void*);   // 0x00000001414C0B20
void sub_00000001414DE170(void*);   // 0x00000001414DE170
void* sub_00000001414DE1A0(void*, void*);   // 0x00000001414DE1A0

// 0x00000001414DDE10
void sub_00000001414DDE10(Object_1414DDE10* pArg1)
{
    pArg1->p00 = g_0000000145F5B820;
    Object_1414DDE10_1 tLocal1;
    sub_00000001414C0B20(&tLocal1, nullptr);
    sub_00000001414DE1A0(&pArg1->n08, &tLocal1);
    sub_00000001414DE170(&tLocal1);
}
