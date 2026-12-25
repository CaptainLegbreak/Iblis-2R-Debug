// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_143292050;
struct Object_143292050_1;
struct Object_143292050_2;
struct Object_143292050_3;
struct Object_143292050_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, void*);
};
struct Object_143292050_2
{
    char _unk0x00[0x20];
    Object_143292050_3 t20;                 // 0x20
};
struct Object_143292050_1
{
    char _unk0x00[0x1AE];
    unsigned char n1AE;                     // 0x1AE
};
struct Object_143292050
{
    char _unk0x00[0x10];
    Object_143292050_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    Object_143292050_1* p20;                // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                      // 0x40
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};

// 0x0000000143292050
void sub_0000000143292050(Object_143292050* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 >= 2)
    {
        if (Byte(pArg1->p20->n1AE) < Byte(2))
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::Wait", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (pArg1->n40)
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal6, 2, (void*)"pm_debug::CmdList::Wait", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot4(pArg2, pArg3);
}
