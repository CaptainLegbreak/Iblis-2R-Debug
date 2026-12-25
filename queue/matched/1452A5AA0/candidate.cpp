// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001452A8A00_Arg;
struct Buffer;
struct Object_1452A5AA0;
struct Object_1452A5AA0_1;
struct Object_1452A5AA0_2;
struct Object_1452A5AA0_3;
struct sub_00000001452A8A00_Arg
{
    sub_00000001452A8A00_Arg(void*);   // 0x00000001452A8A00
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001452A8A00_Arg(const sub_00000001452A8A00_Arg&);
    char _unk0x00[0x28];
};
struct Object_1452A5AA0_3
{
    char _unk0x00[0x28];
};
struct Object_1452A5AA0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};
struct Object_1452A5AA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    Object_1452A5AA0_2* p28;                // 0x28
};
struct Object_1452A5AA0
{
    char _unk0x00[0x40];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void* sub_00000001452A7280(void*, sub_00000001452A8A00_Arg);   // 0x00000001452A7280
// iblis: differs its class has the placeholder name of its constructor here
void* sub_00000001452AC210(void*, void*);   // 0x00000001452AC210
void* sub_000000014557D340(void*);   // 0x000000014557D340
void sub_000000014557D390(void*);   // 0x000000014557D390
void sub_000000014557F560(void*, void*, void*);   // 0x000000014557F560

// 0x00000001452A5AA0
void sub_00000001452A5AA0(Object_1452A5AA0_1* pArg1)
{
    Object_1452A5AA0 tLocal1;
    sub_000000014557D340(&tLocal1);
    Buffer tLocal2;
    D2Value1414FAA90Strc(&tLocal2, pArg1->p28->Slot2());
    sub_00000001452AC210(&tLocal1, &tLocal2);
    void* pLocal3 = &pArg1->n08;
    Object_1452A5AA0_3 tLocal4;
    sub_00000001452A7280(&tLocal4, sub_00000001452A8A00_Arg(&tLocal2));
    sub_000000014557F560(pLocal3, &tLocal1, &tLocal4);
    sub_0000000143E010C0(&tLocal4);
    FreeBuffer(tLocal2);
    sub_000000014557D390(&tLocal1);
}
