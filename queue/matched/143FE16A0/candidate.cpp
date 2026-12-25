// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE16A0;
struct Object_143FE16A0_1;
struct Object_143FE16A0_2;
struct Object_143FE16A0_3;
struct Object_143FE16A0_4;
struct Object_143FE16A0_5;
struct Object_143FE16A0_5
{
    void* _unk0x00[3];
};
struct Object_143FE16A0_4
{
    void* _unk0x00[2];
};
struct Object_143FE16A0_3
{
    void* _unk0x00[2];
};
struct Object_143FE16A0_2
{
    void* _unk0x00[2];
};
struct Object_143FE16A0_1
{
    void* _unk0x00[2];
};
struct Object_143FE16A0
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};

extern char g_00000001489DD4C6[];   // 0x00000001489DD4C6
extern char g_00000001489DD4C7[];   // 0x00000001489DD4C7
extern char g_00000001489DD4E2[];   // 0x00000001489DD4E2
extern char g_00000001489DD4E3[];   // 0x00000001489DD4E3
extern char g_00000001489DD4E6[];   // 0x00000001489DD4E6
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460

// 0x0000000143FE16A0
void sub_0000000143FE16A0(void* pArg1, Object_143FE16A0* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = sub_00000001406994F0(pArg2, (void*)"Rank");
        if (pLocal1)
        {
            Object_143FE16A0_1 tLocal2;
            sub_0000000140384160(&tLocal2, g_00000001489DD4C6);
            sub_00000001415D8460(pLocal1, &tLocal2);
        }
        void* pLocal3 = sub_00000001406994F0(pArg2, (void*)"Name");
        if (pLocal3)
        {
            Object_143FE16A0_2 tLocal4;
            sub_0000000140384160(&tLocal4, g_00000001489DD4C7);
            sub_00000001415D8460(pLocal3, &tLocal4);
        }
        void* pLocal5 = sub_00000001406994F0(pArg2, (void*)"Class");
        if (pLocal5)
        {
            Object_143FE16A0_3 tLocal6;
            sub_0000000140384160(&tLocal6, g_00000001489DD4E2);
            sub_00000001415D8460(pLocal5, &tLocal6);
        }
        void* pLocal7 = sub_00000001406994F0(pArg2, (void*)"Level");
        if (pLocal7)
        {
            Object_143FE16A0_4 tLocal8;
            sub_0000000140384160(&tLocal8, g_00000001489DD4E3);
            sub_00000001415D8460(pLocal7, &tLocal8);
        }
        void* pLocal9 = sub_00000001406994F0(pArg2, (void*)"Experience");
        if (pLocal9)
        {
            Object_143FE16A0_5 tLocal10;
            sub_0000000140384160(&tLocal10, g_00000001489DD4E6);
            sub_00000001415D8460(pLocal9, &tLocal10);
        }
        pArg2->Slot9(0);
        pArg2->Slot10(0);
    }
}
