// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159AAC0;
struct Object_14159AAC0_1;
struct Object_14159AAC0_2;
struct Object_14159AAC0_2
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
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    char _unk0x08[0xB8];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x238];
    int n300;                               // 0x300
};
struct Object_14159AAC0_1
{
    char _unk0x00[0x90];
};
struct Object_14159AAC0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001416172B0(void*, float, unsigned char);   // 0x00000001416172B0
void sub_00000001416858A0(void*, void*);   // 0x00000001416858A0

// 0x000000014159AAC0
void sub_000000014159AAC0(Object_14159AAC0_2* pArg1, Object_14159AAC0* pArg2)
{
    void* pLocal1 = &pArg2->n88;
    Object_14159AAC0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"ChannelChanged", (void*)14)) && pArg1->n300 == 0)
    {
        pArg1->Slot24();
        if (pArg1->pC0)
        {
            void* pLocal3 = pArg1->pC0;
            sub_00000001416172B0(pLocal3, 1.0f, 1);
        }
    }
    sub_00000001416858A0(pArg1, pArg2);
}
