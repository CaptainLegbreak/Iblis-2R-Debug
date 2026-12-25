// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_14038FF10;
struct Object_1406A3D40;
struct Object_1415DAAE0;
struct Owner_00000001413418C0;
struct Owner_00000001413418C0
{
    char _unk0x00[0x198];
    void* p198;                             // 0x198
    Object_14038FF10* p1A0;                 // 0x1A0
    char _unk0x1A8[0x2];
    unsigned char n1AA;                     // 0x1AA
};
struct Object_14038FF10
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
    virtual void Slot10(int);
};

bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_00000001404D53E0();   // 0x00000001404D53E0
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
bool sub_000000014158F0B0();   // 0x000000014158F0B0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143EE1480(void*);   // 0x0000000143EE1480
void sub_0000000143EE6800(void*, unsigned char);   // 0x0000000143EE6800

// 0x0000000143F5D3E0
void sub_0000000143F5D3E0(Owner_00000001413418C0* pArg1)
{
    void* pLocal1;
    if (pArg1->p1A0 && sub_000000014038FF10(pArg1->p1A0) && (pLocal1 = (void*)TIME_GetNanoseconds(), sub_000000014037A8E0(pLocal1, pArg1->p198)))
        pArg1->p1A0->Slot10(0);
    Object_1406A3D40* pLocal2 = (Object_1406A3D40*)sub_00000001406A2C30(pArg1, (void*)"DeleteCustomButton");
    if (pLocal2)
    {
        if (sub_00000001404D53E0() && sub_00000001406A3D40(pLocal2))
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
        else if (!sub_00000001404D53E0() && !sub_00000001406A3D40(pLocal2))
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal2);
    }
    if (sub_000000014158F0B0())
    {
        void* pLocal3 = sub_0000000143EE1480((void*)"SettingsPanel");
        if (pLocal3)
            sub_0000000143EE6800(pLocal3, pArg1->n1AA);
    }
    Update(pArg1);
}
