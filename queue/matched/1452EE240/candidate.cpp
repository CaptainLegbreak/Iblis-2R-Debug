// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EE240;
struct Object_1452EE240_1;
struct Object_1452EE240_2;
struct Object_1452EE240_2
{
    char _unk0x00[0x28];
};
struct Object_1452EE240_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_1452EE240
{
    char _unk0x00[0x88];
    Object_1452EE240_1 t88;                 // 0x88
};

void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void* sub_00000001452A8FD0(void*);   // 0x00000001452A8FD0
int sub_00000001452F3F60(void*);   // 0x00000001452F3F60
void sub_000000014562B5E0(void*, void*, void*);   // 0x000000014562B5E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452EE240
void sub_00000001452EE240(Object_1452EE240* pArg1)
{
    if (!sub_00000001452F3F60(&pArg1->t88))
        return;
    Object_1452EE240_2 tLocal1;
    sub_00000001452A8FD0(&tLocal1);
    sub_000000014562B5E0(pArg1, &pArg1->t88, &tLocal1);
    sub_0000000143E010C0(&tLocal1);
    (&pArg1->t88)->Slot3();
}
