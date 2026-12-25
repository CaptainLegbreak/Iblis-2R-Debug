// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102DFF0;
struct Object_14102DFF0_1;
struct Object_14102DFF0_2;
struct Object_14102DFF0_3;
struct Object_14102DFF0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_14102DFF0_2
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_14102DFF0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14102DFF0
{
    char _unk0x00[0x9B];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void* sub_0000000140B945D0(void*, void*, void*);   // 0x0000000140B945D0
void* sub_0000000141035BA0(void*, void*);   // 0x0000000141035BA0
void* sub_00000001410370D0();   // 0x00000001410370D0
void* sub_000000014103C940(void*);   // 0x000000014103C940

// 0x000000014102DFF0
void* sub_000000014102DFF0(Object_14102DFF0_2* pArg1, void* pArg2, Object_14102DFF0_1* pArg3)
{
    Object_14102DFF0 tLocal1 = {};
    int nLocal2 = pArg3->n04;
    if (nLocal2 < 0 || (unsigned long long)(long long)nLocal2 >= (unsigned long long)sub_000000014103C940(&pArg1->n90))
    {
        unsigned char nLocal3;
        void* pLocal4 = sub_0000000140335370(&nLocal3);
        void* pLocal5 = sub_00000001410370D0();
        sub_0000000140354F20(pArg2, pLocal5, pLocal4);
        return pArg2;
    }
    void* pLocal6 = &pArg1->n90;
    Object_14102DFF0_3* pLocal7 = (Object_14102DFF0_3*)sub_0000000141035BA0(pLocal6, (void*)(long long)nLocal2);
    void* pLocal8 = sub_0000000140410590(&tLocal1);
    void* pLocal9 = sub_000000014040D3E0(&tLocal1);
    sub_000000014040CFB0(pLocal9, pLocal8, (void*)"data/hd/overlays");
    void* pLocal10 = sub_0000000140410590(&tLocal1);
    void* pLocal11 = sub_000000014040D3E0(&tLocal1);
    sub_000000014040CFB0(pLocal11, pLocal10, &pLocal7->n30);
    void* pLocal12 = sub_0000000140410590(&tLocal1);
    void* pLocal13 = sub_000000014040D3E0(&tLocal1);
    sub_000000014040CFB0(pLocal13, pLocal12, &pLocal7->n00);
    void* pLocal14 = sub_0000000140410590(&tLocal1);
    void* pLocal15 = sub_000000014040D3E0(&tLocal1);
    sub_0000000140B945D0(pLocal15, pLocal14, (void*)".json");
    unsigned char nLocal16;
    void* pLocal17 = sub_0000000140335370(&nLocal16);
    void* pLocal18 = sub_0000000140410590(&tLocal1);
    sub_0000000140354F20(pArg2, pLocal18, pLocal17);
    return pArg2;
}
