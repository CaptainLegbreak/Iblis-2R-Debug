// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408957E0;
struct Object_1408957E0_1;
struct Object_1408957E0_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_1408957E0
{
    char _unk0x00[0x168];
    Object_1408957E0_1* p168;               // 0x168
};

void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
bool sub_0000000140895440(void*);   // 0x0000000140895440
void sub_0000000140895FD0(void*);   // 0x0000000140895FD0

// 0x00000001408957E0
void sub_00000001408957E0(Object_1408957E0* pArg1)
{
    if (pArg1->p168 && sub_0000000140895440(pArg1))
    {
        pArg1->p168->Slot9(0);
        pArg1->p168->Slot10(0);
        sub_00000001404D6190(1, 1);
        sub_0000000140513140(sub_0000000140512880());
        sub_0000000140895FD0(pArg1);
    }
}
