// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143416230;
struct Object_143416230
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
    virtual char Slot14(int);
};

char sub_00000001434171B0(int);   // 0x00000001434171B0
// iblis: differs its result is read at the size this caller uses
void* sub_0000000143437ED0(int, void*);   // 0x0000000143437ED0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143416230
bool sub_0000000143416230(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    Object_143416230* pLocal2 = (Object_143416230*)sub_0000000143437ED0(nArg3 - 35, &nLocal1);
    return sub_00000001434171B0(nLocal1) && pLocal2->Slot14(nArg2) ? true : false;
}
