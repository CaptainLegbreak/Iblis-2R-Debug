// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Owner_00000001413418C0;
struct UNIT;
struct Owner_00000001413418C0
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    char _unk0x52[0x3A];
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
    char _unk0x98[0x3C];
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
};

extern int g_00000001489CD610[];   // 0x00000001489CD610
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_000000014040F370(void*);   // 0x000000014040F370
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_0000000143F706D0(void*, int, int);   // 0x0000000143F706D0
int sub_0000000143F70C30(void*);   // 0x0000000143F70C30

// 0x0000000143F6FEB0
void sub_0000000143F6FEB0(Owner_00000001413418C0* pArg1)
{
    if (sub_000000014040F370(pArg1))
    {
        pArg1->n51 = 0;
        UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
        if (!pLocal1)
            return;
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DurabilityWidget.cpp", 68);
        for (int nLocal3 = 0; nLocal3 < 7; ++nLocal3)
        {
            int nLocal4 = g_00000001489CD610[nLocal3];
            UNIT* pLocal5 = (UNIT*)sub_0000000140A6C8B0(pLocal2, nLocal4);
            if (pLocal5)
            {
                if (nLocal4 == 5)
                    pArg1->nD4 = sub_0000000143F70C30(pLocal5);
                else if (nLocal4 == 4)
                    pArg1->nD8 = sub_0000000143F70C30(pLocal5);
                if (sub_0000000140A47440(pLocal5) && !sub_0000000140A45060(pLocal5))
                {
                    int nLocal6 = StatsGetCurrentMaxDurability(pLocal5);
                    int nLocal7 = StatsGetCurrentStat(pLocal5, 72, 0);
                    float fLocal8 = nLocal6 != 0 ? 1.0f - (float)nLocal7 / (float)nLocal6 : 0.0f;
                    if (fLocal8 >= pArg1->f94)
                        sub_0000000143F706D0(pArg1, nLocal3, 4);
                    else if (fLocal8 >= pArg1->f90)
                        sub_0000000143F706D0(pArg1, nLocal3, 3);
                    else if (fLocal8 >= pArg1->f8C)
                        sub_0000000143F706D0(pArg1, nLocal3, 2);
                    else
                        sub_0000000143F706D0(pArg1, nLocal3, 1);
                }
                else
                    sub_0000000143F706D0(pArg1, nLocal3, 1);
            }
            else
                sub_0000000143F706D0(pArg1, nLocal3, 0);
        }
        Update(pArg1);
    }
}
