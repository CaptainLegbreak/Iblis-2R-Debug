// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_14329EA80;
struct Object_14329EA80_1;
struct Object_14329EA80_2;
struct Object_14329EA80_3;
struct Object_14329EA80_4;
struct Object_14329EA80_4
{
    void* _unk0x00[2];
};
struct Object_14329EA80_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_14329EA80_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    char _unk0x08[0x18];
    Object_14329EA80_3 t20;                 // 0x20
};
struct Object_14329EA80_1
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
};
struct Object_14329EA80
{
    char _unk0x00[0x30];
    Object_14329EA80_2* p30;                // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    Object_14329EA80_1* p40;                // 0x40
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};

// 0x000000014329EA80
void sub_000000014329EA80(Object_14329EA80* pArg1, void* pArg2)
{
    if (pArg1->n38 >= 2 && Byte(pArg1->p40->n1AF) < Byte(2) && !(&pArg1->p30->t20)->Slot2())
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        Object_14329EA80_4 tLocal3;
        pmApiObject::LogFmt(pArg1, &tLocal3, 2, (void*)"pm_debug::BundleCmdList::SetComputePipeline", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    pArg1->p30->Slot2(pArg2);
}
