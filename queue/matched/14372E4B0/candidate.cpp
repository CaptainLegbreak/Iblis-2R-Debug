// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372E4B0;
struct Object_14372E4B0_1;
struct Object_14372E4B0_2;
struct Object_14372E4B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14372E4B0_1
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
};
struct Object_14372E4B0
{
    Object_14372E4B0_2* p00;                // 0x00
    Object_14372E4B0_1* p08;                // 0x08
};

extern char g_000000014B086618[];   // 0x000000014B086618
void* sub_000000014372EB90(void*, void*);   // 0x000000014372EB90

// 0x000000014372E4B0
unsigned char sub_000000014372E4B0(int nArg1)
{
    Object_14372E4B0* pLocal1 = (Object_14372E4B0*)sub_000000014372EB90(g_000000014B086618, &nArg1);
    if (pLocal1->p08)
    {
        pLocal1->p08->Slot18();
        pLocal1->p08 = nullptr;
    }
    if (pLocal1->p00)
    {
        pLocal1->p00->Slot2();
        pLocal1->p00 = nullptr;
    }
    return 1;
}
