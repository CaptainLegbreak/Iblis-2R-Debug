// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415DAAE0;
struct Object_14402A370;
struct Object_14402A370_1;
struct Object_14402A370_1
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
    virtual void Slot24(bool);
};
struct Object_14402A370
{
    char _unk0x00[0x2A0];
    Object_14402A370_1* p2A0;               // 0x2A0
    Object_1415DAAE0* p2A8;                 // 0x2A8
};

void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415F20C0(void*);   // 0x00000001415F20C0
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0

// 0x000000014402A370
void sub_000000014402A370(Object_14402A370* pArg1)
{
    pArg1->p2A0 = (Object_14402A370_1*)sub_000000014082CE60(pArg1, (void*)"RenameInput");
    pArg1->p2A8 = (Object_1415DAAE0*)sub_00000001406A2C30(pArg1, (void*)"ConfirmButton");
    pArg1->p2A0->Slot24(true);
    Object_14402A370_1* pLocal1 = pArg1->p2A0;
    sub_00000001416039B0(pLocal1, 1);
    sub_00000001415DAAE0(pArg1->p2A8);
    sub_00000001415F20C0(pArg1);
}
