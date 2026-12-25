// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432ED150;
struct Object_1432ED150_1;
struct Object_1432ED150_2;
struct Object_1432ED150_3;
struct Object_1432ED150_4;
struct Object_1432ED150_4
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1432ED150_3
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
    virtual void Slot14(int, int, void*);
};
struct Object_1432ED150_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_1432ED150_3* p10;                // 0x10
};
struct Object_1432ED150_1
{
    char _unk0x00[0x20];
};
struct Object_1432ED150
{
    char _unk0x00[0x20];
};

void sub_00000001432CFC90(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001432CFC90

// 0x00000001432ED150
void* sub_00000001432ED150(Object_1432ED150_4* pArg1, void* pArg2, Object_1432ED150_2* pArg3, unsigned char nArg4)
{
    Object_1432ED150 tLocal1 = {};
    Object_1432ED150_1 tLocal2 = {};
    if (pArg3->p10)
    {
        pArg3->p10->Slot14(0, 0, &tLocal1);
        pArg3->p10->Slot14(0, 1, &tLocal2);
    }
    sub_00000001432CFC90(pArg1->p28, pArg2, pArg3->p00, &tLocal1, &tLocal2, nArg4);
    return pArg2;
}
