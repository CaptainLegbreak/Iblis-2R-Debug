// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E851B0;
struct Object_143E851B0_1;
struct Object_143E851B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x77];
};
struct Object_143E851B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
void* sub_0000000140FB5A40(void*);   // 0x0000000140FB5A40
void sub_0000000140FB5D20(void*);   // 0x0000000140FB5D20
void sub_0000000143C279C0(void*, int);   // 0x0000000143C279C0
void sub_0000000143C27AB0(void*, void*);   // 0x0000000143C27AB0
void sub_0000000143C62FC0(void*);   // 0x0000000143C62FC0
void* sub_0000000143E90EB0(void*, void*);   // 0x0000000143E90EB0

// 0x0000000143E851B0
void sub_0000000143E851B0(Object_143E851B0* pArg1)
{
    pArg1->Slot3();
    Object_143E851B0_1 tLocal1;
    sub_0000000140FB5A40(&tLocal1);
    sub_0000000143C62FC0(&tLocal1);
    if (sub_00000001408F4C40(&tLocal1))
        sub_0000000143C279C0(pArg1, *(int*)sub_00000001408F4C80(&tLocal1));
    if (sub_00000001406011D0(&tLocal1.n08))
        sub_0000000143C27AB0(pArg1, *(void**)sub_0000000140601460(&tLocal1.n08));
    sub_0000000143E90EB0(pArg1, (void*)"Windows");
    sub_0000000140FB5D20(&tLocal1);
}
