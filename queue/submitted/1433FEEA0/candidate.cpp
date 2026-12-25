// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FEEA0;
struct Object_1433FEEA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(int);
};

void* sub_00000001433FFBE0(void*);   // 0x00000001433FFBE0
char sub_0000000143401670(int);   // 0x0000000143401670
// iblis: differs its result is read at the size this caller uses

// 0x00000001433FEEA0
unsigned char sub_00000001433FEEA0(int nArg1)
{
    int nLocal1 = 0;
    Object_1433FEEA0* pLocal2 = (Object_1433FEEA0*)sub_00000001433FFBE0(&nLocal1);
    if (sub_0000000143401670(nLocal1))
        return pLocal2->Slot8(nArg1);
    else
        return 0;
}
