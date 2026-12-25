// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143723AD0;
struct Object_143723AD0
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
    virtual int Slot9(void*);
};

extern unsigned char g_00000001482692DA;   // 0x00000001482692DA
void* sub_0000000143721190(void*, void*, unsigned char);   // 0x0000000143721190
void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
void sub_0000000143724ED0(int);   // 0x0000000143724ED0

// 0x0000000143723AD0
void* sub_0000000143723AD0(Object_143723AD0** pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2;
    void* pLocal3 = &nLocal2;
    sub_0000000143724ED0(*(int*)sub_00000001437217E0(pLocal3, (*pArg1)->Slot9(&pLocal1)));
    sub_0000000143721190(pArg2, pLocal1, g_00000001482692DA);
    return pArg2;
}
