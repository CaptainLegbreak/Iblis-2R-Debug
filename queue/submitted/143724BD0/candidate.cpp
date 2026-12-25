// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143724BD0;
struct Object_143724BD0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8(void*);
};

void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
void sub_0000000143722700(void*);   // 0x0000000143722700
void* sub_0000000143723250(void*, void*);   // 0x0000000143723250
void sub_0000000143724ED0(int);   // 0x0000000143724ED0

// 0x0000000143724BD0
bool sub_0000000143724BD0(void* pArg1)
{
    int nLocal1;
    void* pLocal2 = &nLocal1;
    Object_143724BD0* pLocal3;
    sub_0000000143723250(pArg1, &pLocal3);
    bool bLocal4;
    sub_0000000143724ED0(*(int*)sub_00000001437217E0(pLocal2, pLocal3->Slot8(&bLocal4)));
    sub_0000000143722700(&pLocal3);
    return bLocal4;
}
