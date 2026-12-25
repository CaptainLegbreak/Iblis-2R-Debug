// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488DF90;
struct Object_14488DF90_1;
struct Object_14488DF90_1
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
    virtual void Slot15(void*);
};
struct Object_14488DF90
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x000000014488DF90
void sub_000000014488DF90(Object_14488DF90* pArg1, void* pArg2)
{
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 360, (char const*)"-- CAuthHandler::OnLogonQueueUpdate -- ");
    if (sub_00000001448A9570(&pArg1->n48))
    {
        Object_14488DF90_1* pLocal1 = (Object_14488DF90_1*)sub_00000001448A96E0(&pArg1->n48);
        pLocal1->Slot15(pArg2);
    }
}
