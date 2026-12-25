// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143417A80;
struct Object_143461C00;
struct Object_143461C00_1;
struct Object_143461C00_1
{
    virtual void* Slot0(int);
};
struct Object_143461C00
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
    char _unk0x08[0x140];
    void* p148;                             // 0x148
    Object_143461C00_1* p150;               // 0x150
    Object_143461C00_1* p158;               // 0x158
    Object_143461C00_1* p160;               // 0x160
};

extern char g_00000001481EE4B0[];   // 0x00000001481EE4B0
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80
char sub_0000000143460CB0(int);   // 0x0000000143460CB0
void sub_00000001434636A0(void*);   // 0x00000001434636A0
void* sub_00000001434983A0(void*, void*, int);   // 0x00000001434983A0

// 0x0000000143461C00
void sub_0000000143461C00(Object_143461C00* pArg1, Object_143417A80* pArg2, int* pArg3)
{
    if (sub_0000000143460CB0(*pArg3))
        return;
    sub_00000001434636A0(pArg1);
    pArg1->p148 = sub_0000000143417A80(pArg1->p148, pArg2, 0, 1, pArg3);
    if (!pArg1->p160)
    {
        void* pLocal1 = sub_00000001433D7BB0((void*)32);
        pArg1->p160 = pLocal1 ? (Object_143461C00_1*)sub_00000001434983A0(pLocal1, g_00000001481EE4B0, 0) : nullptr;
        if (!pArg1->p160)
        {
            *pArg3 = 7;
            return;
        }
    }
    if (pArg1->p150 != pArg1->p158 && pArg1->p150 != pArg1->p160)
    {
        Object_143461C00_1* pLocal2 = pArg1->p150;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
    }
    pArg1->p150 = pArg1->p160;
    pArg1->Slot9();
}
