// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_14329A6E0;
struct Object_14329A6E0_1;
struct Object_14329A6E0_2;
struct Object_14329A6E0_3;
struct Object_14329A6E0_4;
struct Object_14329A6E0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, void*);
};
struct Object_14329A6E0_3
{
    char _unk0x00[0x20];
    Object_14329A6E0_4 t20;                 // 0x20
};
struct Object_14329A6E0_2
{
    void* _unk0x00[2];
};
struct Object_14329A6E0_1
{
    char _unk0x00[0x1AE];
    unsigned char n1AE;                     // 0x1AE
};
struct Object_14329A6E0
{
    char _unk0x00[0x10];
    Object_14329A6E0_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    Object_14329A6E0_1* p20;                // 0x20
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};

// 0x000000014329A6E0
void sub_000000014329A6E0(Object_14329A6E0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 >= 2 && Byte(pArg1->p20->n1AE) < Byte(2))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        Object_14329A6E0_2 tLocal3;
        pmApiObject::LogFmt((char*)pArg1 - 32, &tLocal3, 2, (void*)"pm_debug::ComputeCmdList::Wait", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    (&pArg1->p10->t20)->Slot4(pArg2, pArg3);
}
