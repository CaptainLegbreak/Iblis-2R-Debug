// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504E720;
struct Object_14504E720_1;
struct Object_14504E720_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_14504E720
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

void sub_0000000140A1FBE0(void*);   // 0x0000000140A1FBE0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0

// 0x000000014504E720
void sub_000000014504E720(Object_14504E720_1* pArg1)
{
    Object_14504E720* pLocal1 = (Object_14504E720*)sub_00000001450149F0(&pArg1->n00);
    pLocal1->Slot3();
    sub_0000000140A1FBE0(&pArg1->n10);
    sub_00000001450110F0(&pArg1->n00);
}
