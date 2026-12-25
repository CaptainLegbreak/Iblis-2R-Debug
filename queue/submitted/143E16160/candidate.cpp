// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E16160;
struct Object_143E16160_1;
struct Object_143E16160_10;
struct Object_143E16160_2;
struct Object_143E16160_3;
struct Object_143E16160_4;
struct Object_143E16160_5;
struct Object_143E16160_6;
struct Object_143E16160_7;
struct Object_143E16160_8;
struct Object_143E16160_9;
struct Object_143E16A70;
struct Object_143E16160_10
{
    char _unk0x00[0x8];
};
struct Object_143E16160_9
{
    void* _unk0x00[1];
};
struct Object_143E16160_8
{
    unsigned char n00;                      // 0x00
};
struct Object_143E16160_7
{
    void* _unk0x00[5];
};
struct Object_143E16160_6
{
    void* _unk0x00[3];
};
struct Object_143E16160_5
{
    void* _unk0x00[3];
};
struct Object_143E16160_4
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143E16160_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};
struct Object_143E16160_2
{
    void* _unk0x00[3];
};
struct Object_143E16160_1
{
    void* _unk0x00[3];
};
struct Object_143E16160
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual int Slot2();
    virtual int Slot3();
    virtual void* Slot4();
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143E16A70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x2C];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    int nA8;                                // 0xA8
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x3];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x37];
    Object_143E16160_10 tE8;                // 0xE8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140338EA0(void*);   // 0x0000000140338EA0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_00000001403A96D0();   // 0x00000001403A96D0
void sub_00000001403A97F0(void*);   // 0x00000001403A97F0
void sub_00000001403A9800(void*, void*);   // 0x00000001403A9800
void sub_00000001403A9840(void*, void*);   // 0x00000001403A9840
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_0000000140F64DD0(void*, void*, void*);   // 0x0000000140F64DD0
void* sub_0000000140F67290(void*);   // 0x0000000140F67290
void* sub_0000000142B1D630(void*, void*);   // 0x0000000142B1D630
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
float sub_0000000143CAD2A0(void*);   // 0x0000000143CAD2A0
void sub_0000000143E16A70(Object_143E16A70*);   // 0x0000000143E16A70
void* sub_0000000143E176E0(void*, unsigned char);   // 0x0000000143E176E0
void* sub_0000000143E192F0(void*, void*, void*);   // 0x0000000143E192F0
void* sub_0000000143E19400(void*, void*, void*);   // 0x0000000143E19400
void* sub_0000000143E19510(void*, void*, void*);   // 0x0000000143E19510
void* sub_0000000143E19620(void*, void*, void*);   // 0x0000000143E19620
void* sub_0000000143E19730(void*, void*, void*);   // 0x0000000143E19730
void* sub_0000000143E19840(void*, void*, void*);   // 0x0000000143E19840
void* sub_0000000143E19950(void*, void*, void*);   // 0x0000000143E19950
void* sub_0000000143E19C80(void*, void*);   // 0x0000000143E19C80
void* sub_0000000143E19D70(void*, void*, void*);   // 0x0000000143E19D70
bool sub_0000000143E1B130(void*, void*);   // 0x0000000143E1B130
void* sub_0000000143E1B2E0(void*, void*);   // 0x0000000143E1B2E0
void* sub_0000000143E1B3A0(void*);   // 0x0000000143E1B3A0
void* sub_0000000143E1B4D0(void*);   // 0x0000000143E1B4D0
void* sub_0000000143E1DFE0(void*, void*);   // 0x0000000143E1DFE0
void sub_0000000143E1E2A0(void*);   // 0x0000000143E1E2A0
void* sub_0000000143E1E430(void*, void*);   // 0x0000000143E1E430
void* sub_0000000143E1F560(void*);   // 0x0000000143E1F560

// 0x0000000143E16160
void sub_0000000143E16160(Object_143E16A70* pArg1, Object_143E16160* pArg2)
{
    sub_0000000143E16A70(pArg1);
    sub_0000000142B1D630(&pArg1->n78, pArg2->Slot1());
    pArg1->nA8 = pArg2->Slot2();
    pArg1->nAC = pArg2->Slot3() ? true : false;
    sub_0000000143E1E2A0(&pArg1->nB0);
    void* pLocal1 = pArg2->Slot4();
    Object_143E16160_1 tLocal2;
    sub_0000000143E1DFE0(pLocal1, &tLocal2);
    Object_143E16160_2 tLocal3;
    sub_0000000143E1E430(pLocal1, &tLocal3);
    for (; sub_0000000143E1B130(&tLocal2, &tLocal3); sub_0000000143E1B4D0(&tLocal2))
    {
        Object_143E16160_3* pLocal4 = (Object_143E16160_3*)sub_0000000143E1B3A0(&tLocal2);
        void* pLocal5 = &pArg1->nB0;
        Object_143E16160_4 tLocal6;
        D2Value1414FAA90Strc(&tLocal6, &pLocal4->n00);
        tLocal6.p28 = pLocal4->p28;
        sub_0000000143E19C80(pLocal5, &tLocal6);
        sub_0000000143CAD2A0(&tLocal6);
    }
    Object_143E16160_5 tLocal7;
    sub_0000000140F67290(&tLocal7);
    Buffer tLocal8;
    sub_0000000143E19840(&tLocal7, (void*)"accountIdHigh", sub_000000014376FAD0(&tLocal8, pArg1->p28));
    FreeBuffer(tLocal8);
    Buffer tLocal9;
    sub_0000000140F64DD0(&tLocal7, (void*)"accountIdLow", sub_000000014376FAD0(&tLocal9, pArg1->p30));
    FreeBuffer(tLocal9);
    Buffer tLocal10;
    sub_0000000143E19510(&tLocal7, (void*)"gameAccountIdHigh", sub_000000014376FAD0(&tLocal10, pArg1->p38));
    FreeBuffer(tLocal10);
    Buffer tLocal11;
    sub_0000000143E19400(&tLocal7, (void*)"gameAccountIdLow", sub_000000014376FAD0(&tLocal11, pArg1->p40));
    FreeBuffer(tLocal11);
    Buffer tLocal12;
    sub_0000000143E192F0(&tLocal7, (void*)"issuerId", sub_000000014376F6D0(&tLocal12, pArg1->n48));
    FreeBuffer(tLocal12);
    sub_0000000143E19950(&tLocal7, (void*)"accountCountry", &pArg1->n78);
    Buffer tLocal13;
    sub_0000000143E19730(&tLocal7, (void*)"accountAge", sub_000000014376F930(&tLocal13, pArg1->nA8));
    FreeBuffer(tLocal13);
    Buffer tLocal14;
    sub_0000000143E19620(&tLocal7, (void*)"accountUnderReview", sub_000000014376F6D0(&tLocal14, pArg1->nAC));
    FreeBuffer(tLocal14);
    for (unsigned int nLocal15 = 0; (unsigned long long)nLocal15 < (unsigned long long)sub_0000000143E1F560(&pArg1->nB0); ++nLocal15)
    {
        void* pLocal16 = &pArg1->nB0;
        void* pLocal17 = sub_0000000143E1B2E0(pLocal16, (void*)(unsigned long long)nLocal15);
        Buffer tLocal18;
        void* pLocal19 = sub_000000014037A820((void*)"licenseFlag_", sub_000000014376F930(&tLocal18, nLocal15));
        sub_0000000143E19D70(&tLocal7, pLocal19, pLocal17);
        FreeBuffer(tLocal18);
    }
    void* pLocal20 = sub_00000001403A96D0();
    Object_143E16160_6 tLocal21;
    Object_143E16160_6* pLocal22 = &tLocal21;
    sub_00000001403A9800(pLocal20, sub_0000000140339E70(pLocal22, sub_0000000140338EA0(&tLocal7)));
    Object_143E16160_7 tLocal23;
    Object_143E16160_7* pLocal24 = &tLocal23;
    Object_143E16160_8 tLocal25 = {};
    sub_00000001403A9840(pLocal20, sub_0000000143E176E0(pLocal24, tLocal25.n00));
    sub_00000001403A97F0(pLocal20);
    sub_000000014033A9C0(&tLocal7);
    pArg1->n08 = 0;
    Object_143E16160_9 tLocal26;
    pArg1->tE8 = *(Object_143E16160_10*)sub_00000001403EF270(&tLocal26);
}
