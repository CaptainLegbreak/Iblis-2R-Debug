// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143290710;
struct Object_143290710_1;
struct Object_143290710_1
{
    void* _unk0x00[4];
};
struct Object_143290710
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
    virtual void Slot12(void*, void*);
    char _unk0x08[0x20];
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                      // 0xA8
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001432B00B0(void*, void*);   // 0x00000001432B00B0
bool sub_00000001433D4E00(void*, void*, int, int, void*, int);   // 0x00000001433D4E00

// 0x0000000143290710
void* sub_0000000143290710(Object_143290710* pArg1, Object_14101D360* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7)
{
    if (pArg1->n28 >= 2)
    {
        if (!pArg3)
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::ValidateResolveQueries", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
            return pArg2;
        }
        if (!pArg6)
        {
            void* pLocal3;
            Object_14101D360* pLocal4 = (Object_14101D360*)(&pLocal3);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::ValidateResolveQueries", *(void**)sub_000000014101D360(pLocal4, 1), (void*)"Validate Failed");
            return pArg2;
        }
        void* pLocal5;
        sub_0000000140A26B90(&pLocal5, &pArg1->n60);
        Object_143290710_1 tLocal6;
        sub_000000014101C9F0(&tLocal6);
        void* pLocal7 = sub_00000001432B00B0(&pArg1->nA8, &pArg3);
        pArg1->Slot12(pArg6, &tLocal6);
        if (!sub_00000001433D4E00(pArg1->p30, pLocal7, nArg4, nArg5, &tLocal6, nArg7))
        {
            void* pLocal8;
            Object_14101D360* pLocal9 = (Object_14101D360*)(&pLocal8);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::ValidateResolveQueries", *(void**)sub_000000014101D360(pLocal9, 1), (void*)"Validate Failed");
            sub_0000000140A26BD0(&pLocal5);
            return pArg2;
        }
        sub_0000000140A26BD0(&pLocal5);
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
