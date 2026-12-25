// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432EDAF0;
struct Object_1432EDAF0_1;
struct Object_1432EDAF0_10;
struct Object_1432EDAF0_2;
struct Object_1432EDAF0_3;
struct Object_1432EDAF0_4;
struct Object_1432EDAF0_5;
struct Object_1432EDAF0_6;
struct Object_1432EDAF0_7;
struct Object_1432EDAF0_8;
struct Object_1432EDAF0_9;
struct Object_1433B7DA0;
struct Object_1432EDAF0_10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EDAF0_9
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EDAF0_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1432EDAF0_7
{
    char _unk0x00[0x148];
};
struct Object_1432EDAF0_6
{
    char _unk0x00[0x148];
};
struct Object_1432EDAF0_5
{
    char _unk0x00[0x150];
};
struct Object_1432EDAF0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EDAF0_3
{
    char _unk0x00[0x8];
    Object_1432EDAF0_4* p08;                // 0x08
};
struct Object_1432EDAF0_2
{
    void* _unk0x00[3];
};
struct Object_1432EDAF0_1
{
    void* _unk0x00[3];
};
struct Object_1432EDAF0
{
    char _unk0x00[0x10];
    Object_1432EDAF0_8* p10;                // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x24F];
    Object_1432EDAF0_9* p280;               // 0x280
    Object_1432EDAF0_10* p288;              // 0x288
    Object_1432EDAF0_5* p290;               // 0x290
    Object_1432EDAF0_6* p298;               // 0x298
    Object_1432EDAF0_7* p2A0;               // 0x2A0
    unsigned int n2A8;                      // 0x2A8
    unsigned int n2AC;                      // 0x2AC
    unsigned int n2B0;                      // 0x2B0
    char _unk0x2B4[0x1C];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x1E7];
    unsigned char n4B8;                     // 0x4B8
    char _unk0x4B9[0x1F];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x27];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x7];
    unsigned char n508;                     // 0x508
    char _unk0x509[0x3F];
    unsigned char n548;                     // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x7];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x7];
    unsigned char n560;                     // 0x560
};

void sub_00000001432F9E70(void*);   // 0x00000001432F9E70
void* sub_000000014331AF90(void*, void*, int);   // 0x000000014331AF90
void* sub_000000014331D2B0(void*, void*);   // 0x000000014331D2B0
bool sub_0000000143323720(void*, void*);   // 0x0000000143323720
void* sub_0000000143323BF0(void*);   // 0x0000000143323BF0
void* sub_0000000143323CC0(void*);   // 0x0000000143323CC0
void sub_0000000143324AD0(void*, void*);   // 0x0000000143324AD0
void* sub_0000000143328EF0(void*, int);   // 0x0000000143328EF0
void* sub_0000000143328F90(void*, int);   // 0x0000000143328F90
void* sub_00000001433290D0(void*, int);   // 0x00000001433290D0
void* sub_000000014334FDF0(void*, void*);   // 0x000000014334FDF0
void* sub_0000000143350840(void*, void*);   // 0x0000000143350840
void sub_00000001433B7DA0(Object_1433B7DA0*);   // 0x00000001433B7DA0
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_0000000143796850(void*);   // 0x0000000143796850

// 0x00000001432EDAF0
void sub_00000001432EDAF0(Object_1432EDAF0* pArg1)
{
    if (pArg1->n4D8)
    {
        sub_00000001432F9E70(pArg1);
        void* pLocal1;
        sub_000000014331D2B0(&pLocal1, pArg1);
        void* pLocal2 = nullptr;
        sub_0000000143324AD0(&pLocal1, sub_000000014331AF90(&pArg1->n500, &pLocal2, 5));
        void* pLocal3 = nullptr;
        sub_0000000143324AD0(&pLocal1, sub_000000014331AF90(&pArg1->n508, &pLocal3, 5));
        sub_000000014378F680(&pArg1->n548);
        sub_0000000143796850(&pArg1->n550);
        sub_000000014378F680(&pArg1->n558);
        sub_0000000143796850(&pArg1->n560);
    }
    void* pLocal4 = &pArg1->n4B8;
    Object_1432EDAF0_1 tLocal5;
    sub_000000014334FDF0(pLocal4, &tLocal5);
    Object_1432EDAF0_2 tLocal6;
    sub_0000000143350840(pLocal4, &tLocal6);
    for (; sub_0000000143323720(&tLocal5, &tLocal6); sub_0000000143323CC0(&tLocal5))
    {
        Object_1432EDAF0_3* pLocal7 = (Object_1432EDAF0_3*)sub_0000000143323BF0(&tLocal5);
        Object_1432EDAF0_4* pLocal8 = pLocal7->p08;
        pLocal8->Slot2();
    }
    for (unsigned int nLocal9 = 0; nLocal9 < pArg1->n2A8; ++nLocal9)
    {
        sub_0000000143328EF0(&pArg1->p290[(unsigned long long)nLocal9], 0);
    }
    for (unsigned int nLocal10 = 0; nLocal10 < pArg1->n2AC; ++nLocal10)
    {
        sub_0000000143328F90(&pArg1->p298[(unsigned long long)nLocal10], 0);
    }
    for (unsigned int nLocal11 = 0; nLocal11 < pArg1->n2B0; ++nLocal11)
    {
        sub_00000001433290D0(&pArg1->p2A0[(unsigned long long)nLocal11], 0);
    }
    sub_00000001433B7DA0((Object_1433B7DA0*)(&pArg1->n2D0));
    pArg1->p10->Slot4(pArg1->p290);
    if (pArg1->p280)
    {
        pArg1->p280->Slot2();
        pArg1->p280 = nullptr;
    }
    if (pArg1->p288)
    {
        pArg1->p288->Slot2();
        pArg1->p288 = nullptr;
    }
    sub_000000014378F680(&pArg1->n30);
}
