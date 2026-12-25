// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14076D6B0;
struct Object_14076D6B0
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

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
bool sub_0000000140336690();   // 0x0000000140336690
void sub_000000014059D430(int);   // 0x000000014059D430
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x000000014076D6B0
void sub_000000014076D6B0(void* pArg1)
{
    if (sub_0000000140336690())
    {
        sub_000000014059D430(23);
        sub_000000014059D430(23);
        return;
    }
    g_0000000149E8DCF8 = UISystem::GetPanel((void*)"SettingsPanel");
    Object_14076D6B0* pLocal1 = (Object_14076D6B0*)sub_00000001406A2C30(g_0000000149E8DCF8, (void*)"CloseButton");
    pLocal1->Slot24();
}
