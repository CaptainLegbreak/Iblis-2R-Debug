// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143289FE0;
struct Object_143289FE0_1;
struct Object_143289FE0_2;
struct Object_143289FE0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*, void*, void*);
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12(void*, void*);
};
struct Object_143289FE0_1
{
    char _unk0x00[0x20];
    Object_143289FE0_2* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};
struct Object_143289FE0
{
    void* _unk0x00[4];
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001433CD860(void*, void*);   // 0x00000001433CD860
bool sub_00000001433CD9E0(void*, void*, void*, int);   // 0x00000001433CD9E0

// 0x0000000143289FE0
void* sub_0000000143289FE0(Object_143289FE0_1* pArg1, void* pArg2, void** pArg3, void* pArg4)
{
    if (*pArg3)
    {
        Object_143289FE0 tLocal1;
        sub_000000014101C9F0(&tLocal1);
        pArg1->p20->Slot12(*pArg3, &tLocal1);
        if (!sub_00000001433CD9E0(pArg1->p30, pArg3, &tLocal1, 512))
        {
            void* pLocal2;
            Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
            pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateBufferView", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
            return pArg2;
        }
    }
    else if (!sub_00000001433CD860(pArg1->p30, pArg3))
    {
        void* pLocal4;
        Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateBufferView", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        return pArg2;
    }
    pArg1->p20->Slot3(pArg2, pArg3, pArg4);
    return pArg2;
}
