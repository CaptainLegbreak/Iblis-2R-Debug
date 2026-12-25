// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_140736BB0;
struct Object_140736BB0_1;
struct Object_140736BB0_2;
struct Object_140736BB0_2
{
    void* p00;                              // 0x00
};
struct Object_140736BB0_1
{
    void* p00;                              // 0x00
};
struct Object_140736BB0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x78];
    void* pA0;                              // 0xA0
};

void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs its verified types are not declared in this unit

// 0x0000000140736BB0
void sub_0000000140736BB0(Object_140736BB0* pArg1)
{
    void* pLocal1 = sub_000000014158F4B0();
    void* pLocal2 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal1));
    pArg1->p18 = pLocal2;
    Object_140736BB0_1 tLocal3 = {};
    pArg1->p20 = tLocal3.p00;
    Object_140736BB0_2 tLocal4 = {};
    pArg1->pA0 = tLocal4.p00;
}
