// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDEB70;
struct Object_143EDEB70_1;
struct Object_143EDEB70_2;
struct Object_143EDEB70_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_143EDEB70_1
{
    char _unk0x00[0x8];
};
struct Object_143EDEB70
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00

// 0x0000000143EDEB70
void sub_0000000143EDEB70(Object_143EDEB70* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDEB70_1* pLocal2 = (Object_143EDEB70_1*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDEB70_1* pLocal3 = (Object_143EDEB70_1*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDEB70_1* pLocal4 = pLocal2;
        Object_143EDEB70_2* pLocal5 = (Object_143EDEB70_2*)sub_0000000143EE3470(pLocal4);
        pLocal5->Slot5(pArg2);
    }
}
