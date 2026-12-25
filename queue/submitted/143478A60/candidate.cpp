// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143478A60;
struct Object_143478A60_1;
struct Object_143478A60_2;
struct Object_143478A60_2
{
    void* _unk0x00[2];
};
struct Object_143478A60_1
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
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    char _unk0x08[0x50];
    void* p58;                              // 0x58
};
struct Object_143478A60
{
    virtual void* Slot0(int);
};

extern char g_000000014B079DA8[];   // 0x000000014B079DA8
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
char sub_0000000143427DB0(void*, void*);   // 0x0000000143427DB0

// 0x0000000143478A60
bool sub_0000000143478A60(Object_143478A60_1* pArg1, Object_143478A60* pArg2, int* pArg3)
{
    Object_143478A60* pLocal1 = pArg2;
    char cLocal2 = 0;
    if (pLocal1 && pArg1->p58)
    {
        Object_143478A60_2 tLocal3;
        sub_0000000143424F60(&tLocal3, g_000000014B079DA8);
        void* pLocal4 = pArg1->p58;
        if (sub_0000000143427DB0(pLocal4, pLocal1))
        {
            pArg1->Slot17();
            cLocal2 = 1;
        }
        else
        {
            *pArg3 = 1;
            Object_143478A60* pLocal5 = pLocal1;
            void* pLocal6;
            if (pLocal5)
                pLocal6 = pLocal5->Slot0(1);
            else
                pLocal6 = nullptr;
        }
        sub_0000000143424FD0(&tLocal3);
    }
    if (cLocal2)
        pArg1->Slot3();
    return *(bool*)&cLocal2;
}
