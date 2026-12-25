// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537F090;
struct Object_14537F090_1;
struct Object_14537F090_2;
struct Object_14537F090_3;
struct Object_14537F090_4;
struct Object_14537F090_5;
struct Object_14537F090_5
{
    char _unk0x00[0x28];
};
struct Object_14537F090_4
{
    void* _unk0x00[2];
};
struct Object_14537F090_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_14537F090_2
{
    char _unk0x00[0x28];
    Object_14537F090_3* p28;                // 0x28
};
struct Object_14537F090_1
{
    void* _unk0x00[6];
};
struct Object_14537F090
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};

void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void Trap();   // 0x00000001450398C0
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_00000001451B5580(void*, void*, void*, void*);   // 0x00000001451B5580
void sub_00000001451B60F0(void*);   // 0x00000001451B60F0
void* sub_0000000145378FE0(void*, void*);   // 0x0000000145378FE0
void* sub_000000014537D030(void*, void*, void*);   // 0x000000014537D030
void sub_000000014537F450(void*, void*, void*);   // 0x000000014537F450
void* sub_0000000145A5CF90();   // 0x0000000145A5CF90

// 0x000000014537F090
void sub_000000014537F090(Object_14537F090_2* pArg1, void* pArg2, Object_14537F090* pArg3)
{
    if (!pArg3->Slot4())
        Trap();
    Object_14537F090* pLocal1 = pArg3;
    if (!pLocal1)
    {
        if (0 != 1)
            Trap();
        void* pLocal2 = sub_0000000145A5CF90();
        void* pLocal3 = pArg2;
        void* pLocal4;
        void* pLocal5 = &pLocal4;
        void* pLocal6 = *(void**)sub_00000001451B5070(pLocal5, 6, 2);
        void* pLocal7 = pLocal6;
        Object_14537F090_1 tLocal8;
        sub_00000001451B5580(&tLocal8, pLocal7, pLocal3, pLocal2);
        pArg1->p28->Slot2(&tLocal8);
        sub_00000001451B60F0(&tLocal8);
        return;
    }
    Object_14537F090_4 tLocal9;
    sub_000000014537D030(&tLocal9, &pArg2, &pArg1->p28);
    Object_14537F090_2* pLocal10 = pArg1;
    Object_14537F090_4 tLocal11;
    tLocal11 = tLocal9;
    Object_14537F090_5 tLocal12;
    sub_0000000145378FE0(&tLocal12, &tLocal11);
    sub_000000014537F450(pLocal10, pLocal1, &tLocal12);
    sub_0000000143E010C0(&tLocal12);
}
