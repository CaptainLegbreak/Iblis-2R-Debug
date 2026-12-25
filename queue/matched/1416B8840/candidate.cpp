// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_1407BC9C0;
struct Object_1416B8840;
struct sub_00000001415FBD30_Object;
struct Object_1416B8840
{
    char _unk0x00[0x90];
    Object_14038FF10* p90;                  // 0x90
    Object_1407BC9C0* p98;                  // 0x98
    sub_00000001415FBD30_Object* pA0;       // 0xA0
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
void sub_00000001416172B0(void*, float, unsigned char);   // 0x00000001416172B0
void sub_00000001416B8A00(void*);   // 0x00000001416B8A00

// 0x00000001416B8840
void sub_00000001416B8840(Object_1416B8840* pArg1)
{
    bool bLocal1 = sub_000000014038FF10(pArg1->p90);
    pArg1->p90->Slot9(!bLocal1 ? true : false);
    pArg1->p90->Slot10(!bLocal1 ? true : false);
    sub_00000001415FBD30_Object* pLocal2 = pArg1->pA0;
    sub_00000001415FBDC0(pLocal2, !bLocal1 ? true : false);
    if (!bLocal1)
    {
        sub_00000001416B8A00(pArg1);
        void* pLocal3 = sub_0000000140FAE990(pArg1, (void*)"ChannelsScrollController");
        if (pLocal3)
            sub_00000001416172B0(pLocal3, 0.0f, 1);
        if (sub_0000000140336790())
        {
            Object_1407BC9C0* pLocal4 = pArg1->p98;
            void* pLocal5 = sub_00000001407BC9C0(pLocal4, 0);
            if (pLocal5)
                sub_00000001415E7330(pLocal5);
        }
        return;
    }
    if (sub_0000000140336790())
        sub_00000001415E7330(pArg1->pA0);
}
