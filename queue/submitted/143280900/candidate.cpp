// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143280900;
struct Object_143280900_1;
struct Object_143280900_2;
struct Object_143280900_3;
struct Object_143280900_3
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_143280900_2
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
    virtual void* Slot16();
};
struct Object_143280900_1
{
    virtual void Slot0();
    virtual void Slot1(bool, void*, void*, int, void*);
};
struct Object_143280900
{
    char _unk0x00[0x400];
};

void* sub_00000001432853C0(void*, int);   // 0x00000001432853C0
void* sub_0000000143285440(void*);   // 0x0000000143285440
bool sub_00000001433CB1B0(unsigned char, unsigned char);   // 0x00000001433CB1B0
int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830

// 0x0000000143280900
void pmLogV(Object_143280900_2* instance, unsigned char level, void* function, void* r, int flags, void* fmt, void* arglist)
{
    Object_143280900 message;
    bcVSPrintf(&message, (void*)0x400, fmt, arglist);
    Object_143280900_1* logHandler = (Object_143280900_1*)sub_0000000143285440(instance);
    Object_143280900_3* debugSettings = (Object_143280900_3*)instance->Slot16();
    if (sub_00000001433CB1B0(debugSettings->n0C, level))
        sub_00000001432853C0(&flags, 2);
    logHandler->Slot1(*(bool*)&level, function, r, flags, &message);
}
