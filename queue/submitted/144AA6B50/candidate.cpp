// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA6B50;
struct Object_144AA6B50_1;
struct Object_144AA6B50_2;
struct Object_144AA6B50_3;
struct Object_144AA6B50_4;
struct Object_144AA6B50_4
{
    char _unk0x00[0x8];
    Object_144AA6B50_3* p08;                // 0x08
};
struct Object_144AA6B50_3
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
struct Object_144AA6B50_2
{
    void* _unk0x00[4];
};
struct Object_144AA6B50_1
{
    void* _unk0x00[3];
};
struct Object_144AA6B50
{
    char _unk0x00[0x8];
};

bool sub_00000001449D4D20(void*, void*);   // 0x00000001449D4D20
void* sub_00000001449D5EA0(void*);   // 0x00000001449D5EA0
void* sub_00000001449F42C0(void*, void*);   // 0x00000001449F42C0
void* sub_00000001449F5A80(void*, void*);   // 0x00000001449F5A80
void* sub_0000000144AA6D70(void*);   // 0x0000000144AA6D70
void* sub_0000000144AAA050(void*);   // 0x0000000144AAA050

// 0x0000000144AA6B50
void* sub_0000000144AA6B50(void* pArg1)
{
    void* pLocal1 = sub_0000000144AA6D70(pArg1);
    Object_144AA6B50* pLocal2 = nullptr;
    Object_144AA6B50_1 tLocal3;
    sub_00000001449F42C0(pLocal1, &tLocal3);
    Object_144AA6B50_2 tLocal4;
    for (; sub_00000001449D4D20(&tLocal3, sub_00000001449F5A80(pLocal1, &tLocal4)); sub_00000001449D5EA0(&tLocal3))
    {
        ++pLocal2;
        Object_144AA6B50_3* pLocal5 = ((Object_144AA6B50_4*)sub_0000000144AAA050(&tLocal3))->p08;
        pLocal2 = (Object_144AA6B50*)((long long)pLocal2 + (long long)pLocal5->Slot15());
    }
    return pLocal2;
}
