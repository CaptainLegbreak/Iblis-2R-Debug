// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B52E0;
struct Object_1457B52E0_1;
struct Object_1457B52E0_2;
struct Object_1457B52E0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3();
};
struct Object_1457B52E0_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1457B52E0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

bool sub_00000001457BE7C0(void*);   // 0x00000001457BE7C0
void* sub_00000001457BE800(void*);   // 0x00000001457BE800

// 0x00000001457B52E0
unsigned char sub_00000001457B52E0(Object_1457B52E0* pArg1)
{
    if (!sub_00000001457BE7C0(&pArg1->nD0))
        return 1;
    Object_1457B52E0_1* pLocal1 = (Object_1457B52E0_1*)sub_00000001457BE800(&pArg1->nD0);
    pLocal1->Slot1();
    Object_1457B52E0_2* pLocal2 = (Object_1457B52E0_2*)sub_00000001457BE800(&pArg1->nD0);
    return pLocal2->Slot3();
}
