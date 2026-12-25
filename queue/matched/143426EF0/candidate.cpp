// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143426EF0;
struct Object_143426EF0_1;
struct Object_143426EF0_1
{
    char _unk0x00[0xE0];
};
struct Object_143426EF0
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
    virtual int Slot9();
    virtual void Slot10();
    virtual void Slot11(void*);
};

void* sub_0000000143421A10(void*);   // 0x0000000143421A10
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void* sub_0000000143426040(void*, int, void*);   // 0x0000000143426040
// iblis: differs the result is used here

// 0x0000000143426EF0
void* sub_0000000143426EF0(void* pArg1, Object_143426EF0* pArg2, void* pArg3, void* pArg4)
{
    Object_143426EF0* pLocal1 = pArg2;
    int nLocal2 = pLocal1->Slot9();
    Object_143426EF0_1 tLocal3;
    sub_0000000143421A10(&tLocal3);
    pLocal1->Slot11(&tLocal3);
    void* pLocal4 = sub_0000000143426040(&tLocal3, nLocal2, pArg4);
    sub_0000000143421FE0(&tLocal3);
    return pLocal4;
}
