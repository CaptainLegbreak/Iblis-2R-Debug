// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140485AA0;
struct Object_140FC7D00;
struct Object_140FC7D00_1;
struct Object_140FC7D00_2;
struct Object_140FC7D00_3;
struct Object_140FC7D00_4;
struct Object_140FC7D00_4
{
    unsigned char n00;                      // 0x00
};
struct Object_140FC7D00_3
{
    void* _unk0x00[3];
};
struct Object_140FC7D00_2
{
    void* _unk0x00[3];
};
struct Object_140FC7D00_1
{
    void* _unk0x00[3];
};
struct Object_140FC7D00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int, void*);
    virtual void Slot6(int);
    char _unk0x08[0x20030];
    int n20038;                             // 0x20038
    char _unk0x2003C[0x20364];
    unsigned char n403A0;                   // 0x403A0
};
struct Object_140485AA0
{
    void* _unk0x00[2];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void sub_000000014099D800(void*, void*);   // 0x000000014099D800
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
bool sub_0000000140FE9880(void*, void*);   // 0x0000000140FE9880
void* sub_0000000140FEA040(void*);   // 0x0000000140FEA040
void* sub_0000000140FEA290(void*);   // 0x0000000140FEA290
void* sub_0000000140FF5AC0(void*, void*);   // 0x0000000140FF5AC0
void* sub_0000000140FF7090(void*, void*);   // 0x0000000140FF7090
void* sub_0000000140FFBE50(void*);   // 0x0000000140FFBE50
void sub_0000000143C6A1E0();   // 0x0000000143C6A1E0

// 0x0000000140FC7D00
void sub_0000000140FC7D00(Object_140FC7D00* pArg1)
{
    if (pArg1->n20038 == 0)
        return;
    Object_140FC7D00_1 tLocal1;
    sub_00000001409453E0(&tLocal1);
    sub_000000014099D800(&tLocal1, sub_0000000140FFBE50(&pArg1->n403A0));
    void* pLocal2 = &pArg1->n403A0;
    Object_140FC7D00_2 tLocal3;
    sub_0000000140FF5AC0(pLocal2, &tLocal3);
    Object_140FC7D00_3 tLocal4;
    sub_0000000140FF7090(pLocal2, &tLocal4);
    for (; sub_0000000140FE9880(&tLocal3, &tLocal4); sub_0000000140FEA290(&tLocal3))
    {
        Object_140FC7D00_4* pLocal5 = (Object_140FC7D00_4*)sub_0000000140FEA040(&tLocal3);
        sub_0000000140DAA4F0(&tLocal1, &pLocal5->n00);
    }
    unsigned char nLocal6 = 176;
    Object_140485AA0 tLocal7;
    sub_0000000140485AA0(&tLocal7, (long long)(&nLocal6), 1);
    Object_140FC7D00_1* pLocal8 = &tLocal1;
    int* pLocal9 = (int*)sub_0000000140BC4160(pLocal8);
    for (int* pLocal10 = (int*)sub_0000000140BC4450(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        int* pLocal11 = pLocal9;
        pArg1->Slot5(*pLocal11, &tLocal7);
        pArg1->Slot6(*pLocal11);
    }
    if (pArg1->n20038 != 1)
        sub_0000000143C6A1E0();
    pArg1->n20038 = 0;
    sub_0000000140366F40(&tLocal1);
}
