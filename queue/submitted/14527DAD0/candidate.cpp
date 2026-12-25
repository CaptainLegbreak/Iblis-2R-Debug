// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14527DAD0;
struct Object_14527DAD0_1;
struct Object_14527DAD0_2;
struct Object_14527DAD0_3;
struct Object_14527DAD0_4;
struct Object_14527DAD0_5;
struct Object_14527DAD0_6;
struct Object_14527DAD0_7;
struct Object_14527DAD0_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
    virtual void Slot5(void*);
};
struct Object_14527DAD0_6
{
    char _unk0x00[0x80];
};
struct Object_14527DAD0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14527DAD0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14527DAD0_3
{
    void* _unk0x00[3];
};
struct Object_14527DAD0_2
{
    void* _unk0x00[3];
};
struct Object_14527DAD0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14527DAD0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    Object_14527DAD0_7 t28;                 // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    Object_14527DAD0_4* pA8;                // 0xA8
    unsigned char nB0;                      // 0xB0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0
void* sub_0000000145212D40(void*, void*);   // 0x0000000145212D40
bool sub_0000000145272E00(void*, void*);   // 0x0000000145272E00
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014527EAF0(void*, void*, void*);   // 0x000000014527EAF0
void* sub_000000014527FEE0(void*, void*, void*);   // 0x000000014527FEE0
float sub_0000000145281CE0(void*);   // 0x0000000145281CE0
void* sub_000000014528B810(void*);   // 0x000000014528B810

// 0x000000014527DAD0
void sub_000000014527DAD0(Object_14527DAD0* pArg1, Object_14527DAD0_1* pArg2)
{
    void* pLocal1 = pArg1->p20;
    if (sub_0000000145272E00(pLocal1, &pArg2->n58))
        return;
    void* pLocal2 = &pArg2->n58;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"guid", (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_14527DAD0_2 tLocal5;
    sub_0000000144A52020(pLocal2, &tLocal5, &tLocal3);
    FreeBuffer(tLocal3);
    void* pLocal6 = &pArg2->n58;
    Object_14527DAD0_3 tLocal7;
    if (sub_00000001450D73F0(&tLocal5, sub_000000014047E290(pLocal6, &tLocal7)))
        return;
    void* pLocal8 = &pArg1->nB0;
    Object_14527DAD0_4** pLocal9 = (Object_14527DAD0_4**)sub_0000000145212D40(pLocal8, &((Object_14527DAD0_5*)sub_0000000144A51FF0(&tLocal5))->n28);
    if (!*pLocal9)
    {
        Object_14527DAD0_4* pLocal10 = (Object_14527DAD0_4*)(&pArg1->pA8->n01);
        pArg1->pA8 = pLocal10;
        *pLocal9 = pLocal10;
    }
    void* pLocal11 = sub_000000014528B810(&pArg1->n70);
    void* pLocal12 = &pArg1->n70;
    Object_14527DAD0_6 tLocal13;
    void* pLocal14 = sub_000000014527FEE0(&tLocal13, pLocal9, pArg2);
    Object_14527DAD0_4* pLocal15 = *pLocal9;
    sub_000000014527EAF0(pLocal12, pLocal15, pLocal14);
    sub_0000000145281CE0(&tLocal13);
    if (pLocal11 == sub_000000014528B810(&pArg1->n70))
    {
        (&pArg1->t28)->Slot5(*pLocal9);
        return;
    }
    (&pArg1->t28)->Slot4(*pLocal9);
}
