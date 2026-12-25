// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DDA0;
struct Object_142A17370;
struct Object_142A1C9F0;
struct Object_142A1C9F0_1;
struct Object_142A1C9F0_2;
struct Object_142A1C9F0_3;
struct Object_142A1C9F0_4;
struct Object_142A1C9F0_5;
struct Object_142A1C9F0_6;
struct Object_142A1C9F0_6
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
};
struct Object_142A1C9F0_5
{
    char _unk0x00[0x978];
    void* p978;                             // 0x978
};
struct Object_142A1C9F0_4
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                      // 0x48
};
struct Object_142A1C9F0_3
{
    void* _unk0x00[3];
};
struct Object_142A1C9F0_2
{
    void* _unk0x00[3];
};
struct Object_142A1C9F0_1
{
    char _unk0x00[0x28];
    Object_141A0DDA0* p28;                  // 0x28
    char _unk0x30[0x218];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x47];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x6F];
    unsigned char n300;                     // 0x300
    char _unk0x301[0x17];
    unsigned char n318;                     // 0x318
};
struct Object_142A1C9F0
{
    void* _unk0x00[3];
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    Object_142A1C9F0_5* p10;                // 0x10
    char _unk0x18[0x58];
    unsigned char n70;                      // 0x70
};
struct Object_141A0DDA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
extern unsigned char g_000000014AFBF300;   // 0x000000014AFBF300
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void sub_0000000140421040(void*);   // 0x0000000140421040
bool sub_0000000140739890(void*, void*);   // 0x0000000140739890
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000141A0DDA0(Object_141A0DDA0*);   // 0x0000000141A0DDA0
void sub_0000000141A0DE10(void*);   // 0x0000000141A0DE10
void sub_0000000142A1B010(void*, void*, void*, int);   // 0x0000000142A1B010
void sub_0000000142A1BAA0(void*, void*, void*);   // 0x0000000142A1BAA0
void* sub_0000000142A20D30(void*);   // 0x0000000142A20D30
void* sub_0000000142A20EE0(void*);   // 0x0000000142A20EE0
void sub_0000000142A21B60(void*);   // 0x0000000142A21B60
void sub_0000000142A21BD0(void*);   // 0x0000000142A21BD0
void* sub_0000000142A21F00(void*, void*, void*);   // 0x0000000142A21F00
bool sub_0000000142A22030(void*, void*);   // 0x0000000142A22030
void* sub_0000000142A220D0(void*, void*);   // 0x0000000142A220D0
void* sub_0000000142A22230(void*);   // 0x0000000142A22230
void* sub_0000000142A222B0(void*);   // 0x0000000142A222B0
void sub_0000000142A24BF0(void*);   // 0x0000000142A24BF0
void sub_0000000142A25410(void*, void*);   // 0x0000000142A25410
void* sub_0000000142A282A0(void*, void*);   // 0x0000000142A282A0
bool sub_0000000142A286D0(void*);   // 0x0000000142A286D0
void* sub_0000000142A28750(void*, void*);   // 0x0000000142A28750
void sub_0000000142A28D00(void*);   // 0x0000000142A28D00
void sub_0000000142A28E30(void*, void*);   // 0x0000000142A28E30
void sub_0000000142A28F60(void*, void*);   // 0x0000000142A28F60
void* sub_0000000142A29020(void*);   // 0x0000000142A29020
void sub_0000000142A29040(void*, void*, void*);   // 0x0000000142A29040
void sub_000000014378FC30(void*);   // 0x000000014378FC30
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142A1C9F0
void sub_0000000142A1C9F0(Object_142A1C9F0_1* pArg1, unsigned char nArg2)
{
    Object_142A1C9F0 tLocal1;
    sub_0000000142A20EE0(&tLocal1);
    while (g_000000014AFBF300)
    {
        void* pLocal2 = sub_00000001403622E0((void*)15);
        sub_000000014378FC30(pLocal2);
    }
    sub_000000014107AFC0(&pArg1->n248);
    if (sub_0000000142A286D0(&pArg1->n300) && sub_0000000142A286D0(&pArg1->n318))
    {
        sub_0000000140421040(&pArg1->n248);
        sub_0000000142A21BD0(&tLocal1);
        return;
    }
    Object_142A1C9F0_2 tLocal3;
    sub_0000000142A20D30(&tLocal3);
    Object_142A1C9F0_3 tLocal4;
    sub_0000000142A20D30(&tLocal4);
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000142A282A0(&tLocal3, &pLocal5);
    sub_0000000142A29040(&tLocal3, pLocal6, &pArg1->n300);
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000142A282A0(&tLocal4, &pLocal7);
    sub_0000000142A29040(&tLocal4, pLocal8, &pArg1->n318);
    sub_0000000142A28F60(&tLocal1, (void*)64);
    unsigned int nLocal9 = 0;
    void* pLocal10 = (void*)TIME_GetNanoseconds();
    void* pLocal11;
    sub_0000000142A282A0(&tLocal3, &pLocal11);
    void* pLocal12;
    for (; sub_0000000142A22030(&pLocal11, sub_0000000142A28750(&tLocal3, &pLocal12)); sub_0000000142A222B0(&pLocal11))
    {
        Object_142A1C9F0_4* pLocal13 = *(Object_142A1C9F0_4**)sub_0000000142A22230(&pLocal11);
        if (!nArg2 && sub_0000000140739890(pLocal13->p00, g_000000014AFBF2D0->p10->p978))
            break;
        ++nLocal9;
        void* pLocal14;
        sub_0000000142A21F00(&pArg1->n290, &pLocal14, pLocal10);
        Object_141A0DDA0* pLocal15 = pArg1->p28;
        if (pLocal15)
        {
            sub_0000000141A0DDA0(pLocal15);
            pLocal15->Slot2(&pLocal13->n48);
            sub_0000000141A0DE10(pLocal15);
        }
        else
            sub_0000000142A1BAA0(pArg1, &pLocal13->n48, &pLocal13->n10);
        sub_0000000142A28E30(&tLocal1, &pLocal13);
    }
    for (unsigned int nLocal16 = 0; nLocal16 < nLocal9; ++nLocal16)
    {
        sub_0000000142A28D00(&tLocal3);
    }
    void* pLocal17 = &pArg1->n300;
    void* pLocal18 = &pArg1->n300;
    void* pLocal19;
    void* pLocal20 = *(void**)sub_0000000142A282A0(pLocal18, &pLocal19);
    sub_0000000142A29040(pLocal17, pLocal20, &tLocal3);
    unsigned int nLocal21 = 0;
    void* pLocal22;
    sub_0000000142A282A0(&tLocal4, &pLocal22);
    void* pLocal23;
    for (; sub_0000000142A22030(&pLocal22, sub_0000000142A28750(&tLocal4, &pLocal23)); sub_0000000142A222B0(&pLocal22))
    {
        Object_142A1C9F0_6* pLocal24 = *(Object_142A1C9F0_6**)sub_0000000142A22230(&pLocal22);
        if (!nArg2 && sub_0000000140739890(pLocal24->p00, g_000000014AFBF2D0->p10->p978))
            break;
        ++nLocal21;
        sub_0000000142A1B010(pArg1, &pLocal24->n48, &pLocal24->n10, pLocal24->n40);
        sub_0000000142A28E30(&tLocal1, &pLocal24);
    }
    for (unsigned int nLocal25 = 0; nLocal25 < nLocal21; ++nLocal25)
    {
        sub_0000000142A28D00(&tLocal4);
    }
    void* pLocal26 = &pArg1->n318;
    void* pLocal27 = &pArg1->n318;
    void* pLocal28;
    void* pLocal29 = *(void**)sub_0000000142A282A0(pLocal27, &pLocal28);
    sub_0000000142A29040(pLocal26, pLocal29, &tLocal4);
    sub_0000000140421040(&pArg1->n248);
    void* pLocal30 = sub_0000000142A29020(&tLocal1);
    for (int nLocal31 = 0; nLocal31 < (int)pLocal30; ++nLocal31)
    {
        void* pLocal32 = *(void**)sub_0000000142A220D0(&tLocal1, (void*)(long long)nLocal31);
        sub_0000000142A24BF0(pLocal32);
        void* pLocal33 = &g_000000014AFBF2D0->n70;
        sub_0000000142A25410(pLocal33, pLocal32);
    }
    sub_0000000142A21B60(&tLocal4);
    sub_0000000142A21B60(&tLocal3);
    sub_0000000142A21BD0(&tLocal1);
}
