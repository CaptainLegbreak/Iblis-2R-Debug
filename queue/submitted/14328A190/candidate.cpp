// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14328A190;
struct Object_14328A190_1;
struct Object_14328A190_2;
struct Object_14328A190_3;
struct Object_14328A190_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, void*, void*);
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12(void*, void*);
};
struct Object_14328A190_2
{
    char _unk0x00[0x20];
    Object_14328A190_3* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};
struct Object_14328A190_1
{
    int _unk0x00;
    int n04;                                // 0x04
    void* _unk0x08[4];
};
struct Object_14328A190
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_00000001433D39B0(void*, void*, int, unsigned int, unsigned char);   // 0x00000001433D39B0

// 0x000000014328A190
void* sub_000000014328A190(Object_14328A190_2* pArg1, void* pArg2, Object_14328A190* pArg3, void* pArg4)
{
    if (pArg3->p00)
    {
        Object_14328A190_1 tLocal1;
        sub_000000014101C9F0(&tLocal1);
        pArg1->p20->Slot12(pArg3->p00, &tLocal1);
        if (sub_00000001432AFB20(sub_00000001430C3A90(tLocal1.n04, 4)))
        {
            void* pLocal2;
            Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
            pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateConstantBufferView", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
            return pArg2;
        }
        if (!sub_00000001433D39B0(pArg1->p30, &tLocal1, pArg3->n08, pArg3->n0C, 1))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            pmApiObject::LogFmt(pArg1, &pLocal6, 2, (void*)"pm_debug::Device::CreateConstantBufferView", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
    }
    pArg1->p20->Slot5(pArg2, pArg3, pArg4);
    return pArg2;
}
