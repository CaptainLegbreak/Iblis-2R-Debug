// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7850;
struct Object_143F95B10;
struct Object_143F95B10
{
    char _unk0x00[0x168];
    Object_1415B7850* p168;                 // 0x168
    Object_1415B7850* p170;                 // 0x170
    Object_1415B7850* p178;                 // 0x178
    void* p180;                             // 0x180
};
struct Object_1415B7850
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

extern void* g_000000014B8463C0;   // 0x000000014B8463C0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415FD260(void*, unsigned char);   // 0x00000001415FD260
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143F5A340(void*);   // 0x0000000143F5A340

// 0x0000000143F95B10
void sub_0000000143F95B10(Object_143F95B10* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    g_000000014B8463C0 = pLocal1;
    if (pArg1->p168)
    {
        pArg1->p168->Slot9(true);
        pArg1->p168->Slot10(true);
        Object_1415B7850* pLocal2 = pArg1->p168;
        sub_00000001415FD260(pLocal2, 1);
        Object_1415B7850* pLocal3 = pArg1->p168;
        sub_00000001415B7850(pLocal3, 0);
    }
    if (pArg1->p180)
        sub_0000000143F5A340(pArg1->p180);
    if (pArg1->p170)
    {
        pArg1->p170->Slot9(true);
        pArg1->p170->Slot10(true);
        Object_1415B7850* pLocal4 = pArg1->p170;
        sub_00000001415FD260(pLocal4, 1);
        Object_1415B7850* pLocal5 = pArg1->p170;
        sub_00000001415B7850(pLocal5, 0);
    }
    if (pArg1->p178)
    {
        pArg1->p178->Slot9(true);
        pArg1->p178->Slot10(true);
        Object_1415B7850* pLocal6 = pArg1->p178;
        sub_00000001415FD260(pLocal6, 1);
        Object_1415B7850* pLocal7 = pArg1->p178;
        sub_00000001415B7850(pLocal7, 0);
    }
}
