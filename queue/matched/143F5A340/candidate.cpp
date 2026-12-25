// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7850;
struct Object_143F5A340;
struct Object_143F5C3D0;
struct Object_143F5A340
{
    char _unk0x00[0xD60];
    Object_143F5C3D0* pD60;                 // 0xD60
    void* pD68;                             // 0xD68
};
struct Object_143F5C3D0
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

void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415FD260(void*, unsigned char);   // 0x00000001415FD260
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143F5C3D0(Object_143F5C3D0*, unsigned char);   // 0x0000000143F5C3D0

// 0x0000000143F5A340
void sub_0000000143F5A340(void* pArg1)
{
    if (((Object_143F5A340*)pArg1)->pD60)
    {
        ((Object_143F5A340*)pArg1)->pD60->Slot9(true);
        ((Object_143F5A340*)pArg1)->pD60->Slot10(true);
        Object_143F5C3D0* pLocal1 = ((Object_143F5A340*)pArg1)->pD60;
        sub_00000001415FD260(pLocal1, 1);
        Object_143F5C3D0* pLocal2 = ((Object_143F5A340*)pArg1)->pD60;
        sub_0000000143F5C3D0(pLocal2, 1);
        Object_143F5C3D0* pLocal3 = ((Object_143F5A340*)pArg1)->pD60;
        sub_00000001415B7850((Object_1415B7850*)pLocal3, 0);
        void* pLocal4 = (void*)TIME_GetNanoseconds();
        ((Object_143F5A340*)pArg1)->pD68 = pLocal4;
    }
}
