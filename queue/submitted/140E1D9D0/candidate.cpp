// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2ItemsTxt;
struct Object_140C9ED20;
struct Object_140E1D9D0;
struct Object_140E1D9D0_1;
struct UNIT;
struct Object_140E1D9D0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short n04;                              // 0x04
};
struct Object_140E1D9D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140C9ED20* p08;                  // 0x08
    int n10;                                // 0x10
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x134];
    short n134;                             // 0x134
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMS_GetItemLevelForNewItem(UNIT*, int);   // 0x0000000140C09330
void SCMD_SendPacket0x5D(void*, void*);   // 0x0000000140C78E20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* QUESTS_CreateItem(void*, void*, int, int, int, int);   // 0x0000000140D9FF00

// 0x0000000140E1D9D0
void sub_0000000140E1D9D0(Object_140E1D9D0* pArg1, unsigned char nArg2)
{
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit(pArg1->p08, 0, pArg1->n00);
    if (pLocal1)
    {
        int nLocal2 = ITEMS_GetItemLevelForNewItem(pLocal1, 0);
        int nLocal3 = pArg1->n10;
        Object_140C9ED20* pLocal4 = pArg1->p08;
        UNIT* pLocal5 = (UNIT*)QUESTS_CreateItem(pLocal4, pLocal1, nLocal3, nLocal2, 6, 1);
        if (pLocal5)
        {
            Object_140E1D9D0_1 tLocal6 = {};
            tLocal6.n00 = 93;
            tLocal6.n02 = 16;
            tLocal6.n01 = 33;
            int nLocal7 = UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 797);
            unsigned char nLocal8 = pArg1->p08->n106;
            D2ItemsTxt* pLocal9 = DataTables_GetItemsTxt(nLocal8, nLocal7);
            if (pLocal9 && pLocal9->n134 > 0)
                tLocal6.n04 = pLocal9->n134;
            SCMD_SendPacket0x5D(UnitGetClient(pLocal1), &tLocal6);
        }
    }
}
