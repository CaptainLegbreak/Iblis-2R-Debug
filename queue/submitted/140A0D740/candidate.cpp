// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0D740;
struct Object_140A0D740_1;
struct Object_140A0D740_2;
struct Object_140A0D740_3;
struct Object_140A0D740_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};
struct Object_140A0D740_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A0D740_1
{
    char _unk0x00[0x50];
};
struct Object_140A0D740
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern unsigned char g_0000000145CD68A6;   // 0x0000000145CD68A6
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
void* sGetDefaults(unsigned char, int);   // 0x0000000140A0F910
void* sub_0000000140A19030(void*);   // 0x0000000140A19030
void* sub_0000000140A19730(void*, void*);   // 0x0000000140A19730
void* sub_0000000140A19790(void*, void*);   // 0x0000000140A19790
void* sub_0000000140A197F0(void*, unsigned char);   // 0x0000000140A197F0
void sub_0000000140A1AFE0(void*);   // 0x0000000140A1AFE0
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void* sub_0000000140A24610(void*);   // 0x0000000140A24610
void* sub_0000000140A24630(void*);   // 0x0000000140A24630
void* sub_0000000140A24BD0(void*);   // 0x0000000140A24BD0
void* sub_0000000140A24C00(void*);   // 0x0000000140A24C00
void sub_0000000140A252B0(void*, void*);   // 0x0000000140A252B0
void sub_0000000140A25810(void*, void*);   // 0x0000000140A25810
void* sub_0000000140A260D0(void*);   // 0x0000000140A260D0

// 0x0000000140A0D740
void* sub_0000000140A0D740(void* pArg1, unsigned char nArg2, int nArg3, void* pArg4)
{
    Object_140A0D740* pLocal1 = (Object_140A0D740*)sGetDefaults(nArg2, nArg3);
    if (!pLocal1)
    {
        sub_0000000140A197F0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    void* pLocal2 = &pLocal1->n10;
    if (!sub_0000000140A260D0(pLocal2))
    {
        int nLocal3 = 0;
        sub_0000000140A19730(pArg1, &nLocal3);
        return pArg1;
    }
    Object_140A0D740_1 tLocal4;
    sub_0000000140A19030(&tLocal4);
    sub_0000000140A25810(&tLocal4, sub_0000000140A260D0(pLocal2));
    int nLocal5 = 0;
    void* pLocal6 = pLocal2;
    Object_140A0D740_2* pLocal7 = (Object_140A0D740_2*)sub_0000000140A24630(pLocal6);
    for (Object_140A0D740_2* pLocal8 = (Object_140A0D740_2*)sub_0000000140A24C00(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140A0D740_2* pLocal9 = pLocal7;
        if (pLocal9->n00 < 0 || pLocal9->n00 >= DataTablesGetNumMonUniqueMods(nArg2))
            continue;
        if (pLocal9->n04 <= 0)
            continue;
        sub_0000000140A252B0(&tLocal4, pLocal9);
        nLocal5 += pLocal9->n04;
    }
    int nLocal10 = sub_0000000140A20210(pArg4, nLocal5);
    Object_140A0D740_1* pLocal11 = &tLocal4;
    Object_140A0D740_3* pLocal12 = (Object_140A0D740_3*)sub_0000000140A24610(pLocal11);
    for (Object_140A0D740_3* pLocal13 = (Object_140A0D740_3*)sub_0000000140A24BD0(pLocal11); pLocal12 != pLocal13; ++pLocal12)
    {
        Object_140A0D740_3* pLocal14 = pLocal12;
        if (nLocal10 < pLocal14->n04)
        {
            sub_0000000140A19790(pArg1, &pLocal14->n00);
            sub_0000000140A1AFE0(&tLocal4);
            return pArg1;
        }
        nLocal10 -= pLocal14->n04;
    }
    sub_0000000140A197F0(pArg1, g_0000000145CD68A6);
    sub_0000000140A1AFE0(&tLocal4);
    return pArg1;
}
