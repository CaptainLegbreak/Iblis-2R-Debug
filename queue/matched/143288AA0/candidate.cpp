// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143288AA0;
struct Object_143288AA0_1;
struct Object_143288AA0_2;
struct Object_143288AA0_3;
struct Object_143288AA0_4;
struct Object_143288AA0_5;
struct Object_143288AA0_6;
struct Object_143288AA0_7;
struct Object_143288AA0_8;
struct Object_143288AA0_9;
struct Object_143288AA0_9
{
    char _unk0x00[0x38];
};
struct Object_143288AA0_8
{
    char _unk0x00[0x38];
};
struct Object_143288AA0_7
{
    char _unk0x00[0x38];
};
struct Object_143288AA0_6
{
    Object_143288AA0_2* p00;                // 0x00
    Object_143288AA0_7* ap08[1];            // 0x08
    char _unk0x10[0x38];
    Object_143288AA0_8* ap48[1];            // 0x48
    char _unk0x50[0x38];
    Object_143288AA0_9* ap88[1];            // 0x88
};
struct Object_143288AA0_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*, void*);
};
struct Object_143288AA0_4
{
    void* _unk0x00[3];
};
struct Object_143288AA0_3
{
    void* _unk0x00[3];
};
struct Object_143288AA0_2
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
    virtual void* Slot15();
    char _unk0x08[0x18];
    Object_143288AA0_2* p20;                // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    Object_143288AA0_7* p38;                // 0x38
    Object_143288AA0_8* p40;                // 0x40
    Object_143288AA0_9* p48;                // 0x48
    unsigned int n50;                       // 0x50
    unsigned int n54;                       // 0x54
    unsigned int n58;                       // 0x58
};
struct Object_143288AA0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    Object_143288AA0_5* p20;                // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    int n38;                                // 0x38
};
struct Object_143288AA0
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
void* sub_0000000143289820(void*, void*, int, void*);   // 0x0000000143289820
void* sub_00000001432AA670(void*, void*);   // 0x00000001432AA670
void* sub_00000001432AB750(void*, void*);   // 0x00000001432AB750
void* sub_00000001432AC740(void*, void*, void*);   // 0x00000001432AC740
void sub_00000001432AF430(void*);   // 0x00000001432AF430
void sub_00000001432B36D0(void*);   // 0x00000001432B36D0

// 0x0000000143288AA0
void* sub_0000000143288AA0(Object_143288AA0_1* pArg1, Object_14101D360* pArg2, Object_143288AA0* pArg3, Object_143288AA0_6* pArg4)
{
    if (pArg3->n10 > 8)
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Instance::CreateDevice", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        return pArg2;
    }
    Object_143288AA0_1* pLocal3 = pArg1;
    Object_143288AA0_2* pLocal4 = (Object_143288AA0_2*)sub_00000001432AA670(pArg1->p10, &pLocal3);
    Object_143288AA0_3 tLocal5;
    Object_143288AA0_4 tLocal6;
    sub_00000001432AB750(&tLocal6, sub_00000001432AC740(&tLocal5, pArg1, &pLocal4));
    void* pLocal7;
    pArg1->p20->Slot2(&pLocal7, pArg3, pArg4);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal7)))
    {
        pArg2->p00 = pLocal7;
        sub_00000001432AF430(&tLocal6);
        return pArg2;
    }
    pLocal4->p20 = pArg4->p00;
    pLocal4->n28 = pArg1->n28;
    pLocal4->n2C = pArg1->n38;
    pLocal4->p30 = pLocal4->p20->Slot15();
    void* pLocal8;
    pLocal7 = *(void**)sub_0000000143289820(pLocal4, &pLocal8, pArg3->n10, pArg4);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal7)))
    {
        pArg2->p00 = pLocal7;
        sub_00000001432AF430(&tLocal6);
        return pArg2;
    }
    pArg4->p00 = pLocal4;
    for (unsigned int nLocal9 = 0; nLocal9 < pLocal4->n50; ++nLocal9)
    {
        pArg4->ap08[(unsigned long long)nLocal9] = &pLocal4->p38[(unsigned long long)nLocal9];
    }
    for (unsigned int nLocal10 = 0; nLocal10 < pLocal4->n54; ++nLocal10)
    {
        pArg4->ap48[(unsigned long long)nLocal10] = &pLocal4->p40[(unsigned long long)nLocal10];
    }
    for (unsigned int nLocal11 = 0; nLocal11 < pLocal4->n58; ++nLocal11)
    {
        pArg4->ap88[(unsigned long long)nLocal11] = &pLocal4->p48[(unsigned long long)nLocal11];
    }
    sub_00000001432B36D0(&tLocal6);
    sub_000000014101D360(pArg2, 0);
    sub_00000001432AF430(&tLocal6);
    return pArg2;
}
