// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1433A0890;
struct Object_1433C5CB0;
struct Object_1433C5CB0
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
    virtual int Slot9();
};
struct Object_1433A0890
{
    char _unk0x00[0x30];
    Object_1433C5CB0* p30;                  // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void* sub_00000001433A0890(Object_1433A0890*, void*, int);   // 0x00000001433A0890

namespace pm_dx12 { namespace BundleCmdList { void* CloseBundle(Object_1433A0890* pArg1, Object_14101D360* pArg2); } }

// 0x00000001433C5CB0
void* pm_dx12::BundleCmdList::CloseBundle(Object_1433A0890* pArg1, Object_14101D360* pArg2)
{
    int hr = pArg1->p30->Slot9();
    if (hr < 0)
    {
        int nLocal2;
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::BundleCmdList::CloseBundle", *(void**)sub_00000001433A0890(pArg1, &nLocal2, hr), (void*)"Close Failed");
        return pArg2;
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
