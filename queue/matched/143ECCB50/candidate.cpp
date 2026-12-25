// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143ECCB50;
struct Object_143ECCB50_1;
struct Object_143ECD620;
struct Object_143ECCB50_1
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
    virtual void Slot19(bool, int);
};
struct Object_143ECCB50
{
    char _unk0x00[0x50];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_0000000143ECD620(Object_143ECD620*, void*, int);   // 0x0000000143ECD620
void* sub_0000000143ECDD80(void*);   // 0x0000000143ECDD80
void sub_0000000143ECE0D0(void*, void*);   // 0x0000000143ECE0D0

// 0x0000000143ECCB50
void sub_0000000143ECCB50(Object_143ECD620* pArg1, unsigned char nArg2, int nArg3)
{
    if (Byte(nArg2) == Byte(3))
        return;
    int nLocal1;
    switch (Byte(nArg2))
    {
    case Byte(1):
        nLocal1 = 0;
        break;
    case Byte(0):
        nLocal1 = 1;
        break;
    case Byte(2):
        nLocal1 = 2;
        break;
    default:
        return;
    }
    Object_143ECCB50 tLocal2;
    sub_0000000143ECE0D0(pArg1, sub_000000014033DC20(sub_0000000143ECD620(pArg1, &tLocal2, nLocal1)));
    sub_00000001415A0560(&tLocal2);
    Object_143ECCB50_1* pLocal3 = (Object_143ECCB50_1*)sub_0000000143ECDD80(pArg1);
    if (pLocal3)
        pLocal3->Slot19(*(bool*)&nArg2, nArg3);
}
