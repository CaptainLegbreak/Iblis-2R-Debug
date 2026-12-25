// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A597C0;
struct Object_144A597C0_1;
struct Object_144A597C0_2;
struct Object_144A597C0_3;
struct Object_144A597C0_4;
struct Object_144A597C0_4
{
    char _unk0x00[0x30];
    Object_144A597C0_3* p30;                // 0x30
};
struct Object_144A597C0_3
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual int Slot15();
};
struct Object_144A597C0_2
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual int Slot15();
};
struct Object_144A597C0_1
{
    void* _unk0x00[3];
};
struct Object_144A597C0
{
    void* _unk0x00[3];
};

bool sub_0000000144854FC0(void*, void*);   // 0x0000000144854FC0
void* sub_0000000144855700(void*);   // 0x0000000144855700
void* sub_000000014485E220(void*, void*);   // 0x000000014485E220
void* sub_000000014485EF30(void*, void*);   // 0x000000014485EF30
void* sub_0000000144A59140(void*);   // 0x0000000144A59140
void* sub_0000000144A5B310(void*);   // 0x0000000144A5B310

// 0x0000000144A597C0
void* sub_0000000144A597C0(void* pArg1)
{
    void* pLocal1 = sub_0000000144A59140(pArg1);
    long long nLocal2 = 0;
    Object_144A597C0 tLocal3;
    sub_000000014485E220(pLocal1, &tLocal3);
    Object_144A597C0_1 tLocal4;
    for (; sub_0000000144854FC0(&tLocal3, sub_000000014485EF30(pLocal1, &tLocal4)); sub_0000000144855700(&tLocal3))
    {
        Object_144A597C0_2* pLocal5 = (Object_144A597C0_2*)sub_0000000144A5B310(&tLocal3);
        nLocal2 += (long long)pLocal5->Slot15();
        Object_144A597C0_3* pLocal6 = ((Object_144A597C0_4*)sub_0000000144A5B310(&tLocal3))->p30;
        nLocal2 += (long long)pLocal6->Slot15();
    }
    return (void*)nLocal2;
}
