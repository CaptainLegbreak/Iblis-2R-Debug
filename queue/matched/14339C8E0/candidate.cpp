// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14339C8E0;
struct Object_14339C8E0_1;
struct Object_14339C8E0_2;
struct Object_14339C8E0_3;
struct Object_14339C8E0_4;
struct Object_14339C8E0_5;
struct Object_14339C8E0_6;
struct Object_1433A07A0;
struct Object_1433AD1C0;
struct Object_14339C8E0_6
{
    void* _unk0x00[2];
};
struct Object_14339C8E0_5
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
    virtual int Slot14(void*, void*);
};
struct Object_14339C8E0_4
{
    char _unk0x00[0x4D0];
    unsigned char n4D0;                     // 0x4D0
};
struct Object_14339C8E0_3
{
    char _unk0x00[0x20];
    Object_14339C8E0_2* p20;                // 0x20
};
struct Object_14339C8E0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14339C8E0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
};
struct Object_14339C8E0
{
    void* _unk0x00[2];
};
struct Object_1433A07A0
{
    char _unk0x00[0x20];
    Object_14339C8E0_4* p20;                // 0x20
    char _unk0x28[0x8];
    Object_14339C8E0_5* p30;                // 0x30
    char _unk0x38[0x8];
    Object_14339C8E0_1* p40;                // 0x40
    char _unk0x48[0x8];
    Object_14339C8E0_2* p50;                // 0x50
    char _unk0x58[0x30];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x17];
    Object_14339C8E0_3* pA0;                // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143354C60(void*, void*, void*);   // 0x0000000143354C60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143362A30(void*);   // 0x0000000143362A30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143376EC0(void*, void*);   // 0x0000000143376EC0
void* sub_00000001433788C0(void*, void*);   // 0x00000001433788C0
void sub_000000014337EEA0(void*);   // 0x000000014337EEA0
void sub_000000014339C420(void*, void*, void*);   // 0x000000014339C420
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001433A06C0(void*);   // 0x00000001433A06C0
void* sub_00000001433A07A0(Object_1433A07A0*, void*, int);   // 0x00000001433A07A0
void sub_00000001433AD1C0(Object_1433AD1C0*);   // 0x00000001433AD1C0
void* sub_00000001433B2950(void*);   // 0x00000001433B2950
void* sub_00000001433B34F0(void*);   // 0x00000001433B34F0

// 0x000000014339C8E0
void* sub_000000014339C8E0(Object_1433A07A0* pArg1, Object_14101D360* pArg2)
{
    void* pLocal1;
    Object_14339C8E0 _scopeGuard5;
    sub_0000000143376EC0(&_scopeGuard5, sub_00000001433788C0(&pLocal1, pArg1));
    if (pArg1->nA8 < 0)
    {
        void* pLocal3;
        LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::CmdQueueImpl<struct pm_dx12::CmdQueueTraits>::FlushInternal", *(void**)sub_00000001433A07A0(pArg1, &pLocal3, pArg1->nA8), (void*)"%s Failed", pArg1->pB0);
        sub_000000014337EEA0(&_scopeGuard5);
        return pArg2;
    }
    sub_00000001433AD1C0((Object_1433AD1C0*)pArg1);
    Object_14339C8E0_1* pLocal4 = pArg1->p40;
    Object_14339C8E0_2* pLocal5 = (Object_14339C8E0_2*)(&pArg1->p50->n01);
    pArg1->p50 = pLocal5;
    Object_14339C8E0_2* fenceValue = pLocal5;
    if (pArg1->pA0)
        pArg1->pA0->p20 = fenceValue;
    sub_0000000143354C60(&pArg1->p20->n4D0, pArg1, pLocal4->Slot8());
    int hr = pArg1->p30->Slot14(pLocal4, fenceValue);
    if (hr < 0)
    {
        Object_14339C8E0_6 tLocal8;
        LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::CmdQueueImpl<struct pm_dx12::CmdQueueTraits>::FlushInternal", *(void**)sub_00000001433A07A0(pArg1, &tLocal8, hr), (void*)"Signal Failed");
        sub_000000014337EEA0(&_scopeGuard5);
        return pArg2;
    }
    void* pLocal9 = &pArg1->n88;
    void** pLocal10 = (void**)sub_00000001433B2950(pLocal9);
    for (void** pLocal11 = (void**)sub_00000001433B34F0(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        void* cmdList = *pLocal10;
        sub_000000014339C420(cmdList, pArg1, fenceValue);
    }
    sub_00000001433A06C0(pArg1);
    sub_0000000143362A30(pArg1->p20);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EEA0(&_scopeGuard5);
    return pArg2;
}
