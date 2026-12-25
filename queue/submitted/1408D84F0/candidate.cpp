// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_1408D84F0;
struct Object_1408D84F0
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
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x00000001408D84F0
void sub_00000001408D84F0(void* pArg1)
{
    if (sub_0000000140336690())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel((void*)"DismissableModal");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
        {
            Object_1408D84F0* pLocal2 = (Object_1408D84F0*)sub_00000001406A2C30(pLocal1, (void*)"Dismiss");
            pLocal2->Slot24();
        }
    }
}
