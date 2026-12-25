// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143291C30;
struct Object_143291C30_1;
struct Object_143291C30_2;
struct Object_143291C30_3;
struct Object_143291C30_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(void*, void*);
};
struct Object_143291C30_2
{
    char _unk0x00[0x20];
    Object_143291C30_1* p20;                // 0x20
    Object_143291C30_3* p28;                // 0x28
};
struct Object_143291C30_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x107];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3F];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_143291C30
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_00000001432A9F50(void*, void*);   // 0x00000001432A9F50
void* sub_00000001432AA050(void*, void*);   // 0x00000001432AA050
void* sub_00000001432B0790(void*, void*);   // 0x00000001432B0790

// 0x0000000143291C30
void* sub_0000000143291C30(Object_143291C30_2* pArg1, void* pArg2, void* pArg3)
{
    Object_143291C30 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->p20->n60);
    sub_00000001432A9F50(&pArg1->p20->n1A8, sub_00000001432B0790(&pArg1->p20->n168, &pArg3));
    sub_00000001432AA050(&pArg1->p20->n168, &pArg3);
    sub_0000000140A26BD0(&tLocal1);
    pArg1->p28->Slot9(pArg2, pArg3);
    return pArg2;
}
