// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7860;
struct Object_1457F7860_1;
struct Object_1457F7860_2;
struct Object_1457F7860_3;
struct Object_1457F7860_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_1457F7860_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_1457F7860_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x6F];
    unsigned char nF0;                      // 0xF0
};
struct Object_1457F7860
{
    void* _unk0x00[3];
};

void* sub_0000000144B83BE0(void*);   // 0x0000000144B83BE0
void* sub_00000001457AA4A0(void*);   // 0x00000001457AA4A0
void* sub_00000001457F7F90(void*, void*);   // 0x00000001457F7F90
void sub_00000001457F9B30(void*);   // 0x00000001457F9B30
bool sub_00000001457FA3F0(void*);   // 0x00000001457FA3F0

// 0x00000001457F7860
void* sub_00000001457F7860(Object_1457F7860_1* pArg1)
{
    Object_1457F7860 tLocal1;
    sub_00000001457F7F90(pArg1, &tLocal1);
    sub_00000001457F9B30(&tLocal1);
    if (!sub_00000001457FA3F0(sub_00000001457AA4A0(&pArg1->nF0)))
    {
        int nLocal2 = (int)(long long)sub_0000000144B83BE0(&pArg1->n80) + 1;
        Object_1457F7860_2* pLocal3 = (Object_1457F7860_2*)sub_00000001457AA4A0(&pArg1->nF0);
        return (void*)(long long)(pLocal3->Slot8() + nLocal2);
    }
    Object_1457F7860_3* pLocal4 = (Object_1457F7860_3*)sub_00000001457AA4A0(&pArg1->nF0);
    return (void*)(long long)pLocal4->Slot8();
}
