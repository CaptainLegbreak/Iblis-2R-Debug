// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143357FE0;
struct Object_143357FE0_1;
struct Object_143357FE0_2;
struct Object_143357FE0_3;
struct Object_143357FE0_4;
struct Object_143357FE0_5;
struct Object_143357FE0_6;
struct Object_143365730;
struct Object_143365730_1;
struct Object_143357FE0_6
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
    virtual void* Slot11();
};
struct Object_143357FE0_5
{
    char _unk0x00[0x8];
};
struct Object_143357FE0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143357FE0_3
{
    void* _unk0x00[3];
};
struct Object_143357FE0_2
{
    char _unk0x00[0x10];
};
struct Object_143357FE0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143357FE0
{
    char _unk0x00[0x10];
    Object_143357FE0_6* p10;                // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x47];
    void* p68;                              // 0x68
};
struct Object_143365730
{
    char _unk0x00[0x38];
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};
struct Object_143365730_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

extern int g_00000001481A4BF8[];   // 0x00000001481A4BF8
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_00000001432E9860(void*, void*);   // 0x00000001432E9860
void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0
void* sub_0000000143365730(Object_14101D360*, Object_143365730*, Object_143365730_1*);   // 0x0000000143365730
void* sub_000000014336DD60(void*);   // 0x000000014336DD60
void* sub_0000000143376F00(void*, void*);   // 0x0000000143376F00
void* sub_0000000143378930(void*, void*, void*);   // 0x0000000143378930
void sub_000000014337EEE0(void*);   // 0x000000014337EEE0
void sub_00000001433919C0(void*);   // 0x00000001433919C0
void* sub_00000001433C1AB0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001433C1AB0

// 0x0000000143357FE0
void* sub_0000000143357FE0(Object_143357FE0_1* pArg1, Object_14101D360* pArg2, Object_143357FE0_4** pArg3, Object_143365730_1* pArg4, unsigned char nArg5, Object_143357FE0** pArg6)
{
    Object_143357FE0* pLocal1 = (Object_143357FE0*)sub_000000014336DD60(pArg1->p10);
    Object_143357FE0_2 tLocal2;
    Object_143357FE0_3 tLocal3;
    sub_0000000143376F00(&tLocal3, sub_0000000143378930(&tLocal2, pArg1, &pLocal1));
    sub_00000001432E9860(&pLocal1->n20, pArg4);
    Object_143365730 tLocal4;
    void* pLocal5;
    sub_0000000143365730((Object_14101D360*)(&pLocal5), &tLocal4, pArg4);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg2->p00 = pLocal5;
        sub_000000014337EEE0(&tLocal3);
        return pArg2;
    }
    int nLocal6 = g_00000001481A4BF8[(unsigned long long)(unsigned int)nArg5];
    Object_143357FE0_4* pLocal7 = *pArg3;
    Object_143357FE0_5 tLocal8;
    pLocal5 = *(void**)sub_00000001433C1AB0(pArg1, &tLocal8, pLocal7, pArg3, &tLocal4, &nLocal6, pLocal1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg2->p00 = pLocal5;
        sub_000000014337EEE0(&tLocal3);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, pLocal1->p10, pArg4->p18);
    pLocal1->p18 = pLocal1->p10->Slot11();
    pLocal1->p68 = &pLocal7->n28;
    *pArg6 = pLocal1;
    sub_00000001433919C0(&tLocal3);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EEE0(&tLocal3);
    return pArg2;
}
