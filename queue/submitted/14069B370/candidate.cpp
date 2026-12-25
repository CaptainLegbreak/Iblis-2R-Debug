// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_14069B370;
struct Object_14069B370_1;
struct Object_14069B370_2;
struct UNIT;
struct Object_14069B370_2
{
    void* _unk0x00[2];
};
struct Object_14069B370_1
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
    char _unk0x1A4[0x30];
    int n1D4;                               // 0x1D4
};
struct Object_14069B370
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

extern unsigned char g_0000000145C6DC39;   // 0x0000000145C6DC39
int UnitGetControlIndex();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void* UnitGetFromId(int, int);   // 0x000000014039C750
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404B2240(int, unsigned char, unsigned short);   // 0x00000001404B2240
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
bool sub_000000014054F2C0(UNIT*, UNIT*);   // 0x000000014054F2C0
void sub_000000014054F4C0(void*, unsigned char, void*);   // 0x000000014054F4C0
bool sub_000000014054FCF0(UNIT*);   // 0x000000014054FCF0
void sub_000000014054FDB0(void*);   // 0x000000014054FDB0
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014069B610(void*);   // 0x000000014069B610
void* sub_000000014069D990(void*, unsigned char);   // 0x000000014069D990
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910
// iblis: differs this caller does not show the class behind the pointer
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void sub_000000014158F900();   // 0x000000014158F900
int sub_0000000143701630();   // 0x0000000143701630

// 0x000000014069B370
void sub_000000014069B370(Object_14069B370_1* pArg1, Object_14069B370* pArg2)
{
    if (!sub_000000014036B040())
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xBDF8DAFF2E44666FULL:
            if (sub_000000014069B610(pArg1))
            {
                UNIT* pLocal1 = INVENTORYGetHandItem(UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp", 727));
                if (pLocal1)
                {
                    unsigned char nLocal2 = 0;
                    short nLocal3 = 92;
                    int nLocal4 = sub_00000001405111B0(UnitGetControl(UnitGetControlIndex()), 7, 0);
                    if (sub_000000014054FCF0(pLocal1))
                    {
                        sub_000000014054FDB0(pLocal1);
                        nLocal2 = 1;
                    }
                    else
                    {
                        UNIT* pLocal5 = (UNIT*)UnitGetFromId(nLocal4, 1);
                        if (pLocal5)
                        {
                            if (sub_0000000140A42910(pLocal1, pLocal5, 0, nullptr, nullptr, nullptr, 0))
                            {
                                if (sub_000000014054F2C0(pLocal5, pLocal1))
                                {
                                    unsigned char nLocal6 = 0;
                                    Object_14069B370_2 tLocal7;
                                    Object_14069B370_2* pLocal8 = &tLocal7;
                                    sub_000000014054F4C0(pLocal1, 0, sub_000000014069D990(pLocal8, g_0000000145C6DC39));
                                    nLocal2 = 1;
                                }
                            }
                            else
                                nLocal3 = 93;
                        }
                    }
                    sub_000000014158F900();
                    if (!nLocal2 && nLocal4 != -1)
                        sub_00000001404B2240(nLocal4, 1, nLocal3);
                }
            }
            break;
        case 0x2D5172CAC7C938CULL:
            if (!sub_000000014069B610(pArg1) || sub_0000000143701630() - pArg1->n1D4 < pArg1->n1A0)
            {
                pArg1->n1D4 = 0;
                break;
            }
            if (sub_00000001404032B0(29) && !sub_00000001404032B0(30) && sub_00000001405111B0(UnitGetControl(UnitGetControlIndex()), 7, 0) != -1)
            {
                sub_00000001404035B0(30, 0);
                pArg1->n1D4 = 0;
            }
            sub_000000014158F900();
        }
    }
}
