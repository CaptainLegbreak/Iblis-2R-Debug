// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BBF60;
struct UNIT;
struct Object_1408BBF60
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
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void* Slot25(void*);
    char _unk0x08[0x5B8];
    int n5C0;                               // 0x5C0
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
void sub_0000000140550480(void*, int);   // 0x0000000140550480
bool sub_00000001408BD840(void*);   // 0x00000001408BD840

// 0x00000001408BBF60
void sub_00000001408BBF60(Object_1408BBF60* pArg1, void* pArg2)
{
    if (!sub_00000001408BD840(pArg1))
        return;
    void* pLocal1 = pArg1->Slot25(&pArg2);
    if (UnitGetControl(sub_0000000140367E00()) && !sub_000000014039CF30(sub_0000000140367E00()) && !InventoryItemManager::GetItemInCursor() && pLocal1)
        sub_0000000140550480(pLocal1, pArg1->n5C0);
}
