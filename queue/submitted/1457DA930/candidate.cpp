// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457DA930;
struct Object_1457DA930_1;
struct Object_1457DA930_2;
struct Object_1457DA930_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_1457DA930_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1457DA930
{
    char _unk0x00[0x10];
};

void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_00000001457D5A60(void*);   // 0x00000001457D5A60
void* sub_00000001457D5A80(void*);   // 0x00000001457D5A80

// 0x00000001457DA930
void sub_00000001457DA930(Object_1457DA930_1* pArg1, void* pArg2)
{
    for (Object_1457DA930* pLocal1 = (Object_1457DA930*)sub_00000001457D5A60(&pArg1->n90); (void*)pLocal1 != (void*)sub_00000001457D5A80(&pArg1->n90); ++pLocal1)
    {
        Object_1457DA930* pLocal2 = pLocal1;
        Object_1457DA930_2* pLocal3 = (Object_1457DA930_2*)sub_0000000145795740(pLocal2);
        pLocal3->Slot5(pArg2);
    }
}
