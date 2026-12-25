// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14156A400;
struct Object_14156A400_1;
struct Object_14156A400_2;
struct Object_14156A400_3;
struct Object_14156A400_3
{
    void* _unk0x00[2];
};
struct Object_14156A400_2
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
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53(void*);
};
struct Object_14156A400_1
{
    void* _unk0x00[4];
};
struct Object_14156A400
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x4F];
    unsigned char n70;                      // 0x70
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void sub_0000000141560C70(void*);   // 0x0000000141560C70
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_0000000141574B20(void*, void*);   // 0x0000000141574B20
void sub_0000000141575D60(void*);   // 0x0000000141575D60
void* sub_0000000141576070(void*, void*);   // 0x0000000141576070
bool sub_00000001415769D0(void*);   // 0x00000001415769D0

// 0x000000014156A400
void sub_000000014156A400(Object_14156A400* pArg1)
{
    if (sub_00000001415769D0(&pArg1->n10))
    {
        Object_14156A400_1 tLocal1;
        Object_14156A400_2* pLocal2 = (Object_14156A400_2*)sub_00000001415610E0(GetSoundEngine(&tLocal1));
        pLocal2->Slot53(&pArg1->n10);
        sub_0000000141560B90(&tLocal1);
        Object_14156A400_3 tLocal3;
        sub_0000000141574B20(&tLocal3, nullptr);
        sub_0000000141576070(&pArg1->n10, &tLocal3);
        sub_0000000141560C70(&tLocal3);
    }
    FreeBuffer(*(Buffer*)(&pArg1->n70));
    sub_0000000141575D60(&pArg1->n20);
    sub_0000000141560C70(&pArg1->n10);
    sub_000000014033AB80(&pArg1->n08);
    sub_000000014033AB80(&pArg1->n00);
}
