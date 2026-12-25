// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360CCF0;
struct Object_14360CCF0_1;
struct Object_14360CCF0_2;
struct Object_14360CCF0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14360CCF0_1
{
    char _unk0x00[0x70];
};
struct Object_14360CCF0
{
    Object_14360CCF0_2* p00;                // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    Object_14360CCF0_1* p28;                // 0x28
};

void* sub_000000014360E100(void*, int);   // 0x000000014360E100
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_00000001437ADDA0(void*);   // 0x00000001437ADDA0

// 0x000000014360CCF0
void sub_000000014360CCF0(Object_14360CCF0* pArg1)
{
    sub_00000001437ADDA0(&pArg1->n18);
    sub_000000014378F680(&pArg1->n10);
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        Object_14360CCF0_1* pLocal2 = &pArg1->p28[(unsigned long long)nLocal1];
        sub_000000014360E100(pLocal2, 0);
    }
    pArg1->p00->Slot4(pArg1->p28);
}
