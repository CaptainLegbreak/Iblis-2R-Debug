// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14527D900;
struct Object_14527D900_1;
struct Object_14527D900_2;
struct Object_14527D900_3;
struct Object_14527D900_4;
struct Object_14527D900_5;
struct Object_14527D900_6;
struct Object_14527D900_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*);
};
struct Object_14527D900_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14527D900_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14527D900_3
{
    void* _unk0x00[3];
};
struct Object_14527D900_2
{
    void* _unk0x00[3];
};
struct Object_14527D900_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14527D900
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    Object_14527D900_6 t28;                 // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3F];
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
bool sub_0000000145283DB0(void*, void*);   // 0x0000000145283DB0
void* sub_0000000145288690(void*, void*);   // 0x0000000145288690

// 0x000000014527D900
void sub_000000014527D900(Object_14527D900* pArg1, Object_14527D900_1* pArg2)
{
    void* pLocal1 = pArg1->p20;
    if (sub_0000000145272E00(pLocal1, &pArg2->n58))
        return;
    void* pLocal2 = &pArg2->n58;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"guid", (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_14527D900_2 tLocal5;
    sub_0000000144A52020(pLocal2, &tLocal5, &tLocal3);
    FreeBuffer(tLocal3);
    void* pLocal6 = &pArg2->n58;
    Object_14527D900_3 tLocal7;
    if (sub_00000001450D73F0(&tLocal5, sub_000000014047E290(pLocal6, &tLocal7)))
        return;
    void* pLocal8 = &pArg1->nB0;
    void* pLocal9 = *(void**)sub_0000000145212D40(pLocal8, &((Object_14527D900_4*)sub_0000000144A51FF0(&tLocal5))->n28);
    void* pLocal10 = &pArg1->nB0;
    sub_0000000145288690(pLocal10, &((Object_14527D900_5*)sub_0000000144A51FF0(&tLocal5))->n28);
    if (pLocal9)
    {
        (&pArg1->t28)->Slot6(pLocal9);
        void* pLocal11 = &pArg1->n70;
        sub_0000000145283DB0(pLocal11, pLocal9);
    }
}
