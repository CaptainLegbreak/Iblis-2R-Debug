// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void sub_0000000140BE7A20(D2GameStrc*, UNIT*);   // 0x0000000140BE7A20
void sub_0000000140C0A390(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
void sub_0000000140C0AFE0(void*, void*);   // 0x0000000140C0AFE0
void sub_0000000140C0B090(void*, void*);   // 0x0000000140C0B090
void sub_0000000140C64F20(void*, void*, void*);   // 0x0000000140C64F20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C094B0
void sub_0000000140C094B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = ITEMSIsA(pArg3, 50);
    int nLocal2 = ITEMSIsA(pArg3, 45);
    int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xD77);
    if ((nLocal1 != 0 || nLocal2 != 0) && sub_0000000140A47440(pArg3))
    {
        unsigned int nLocal4 = 4;
        if (nLocal1 != 0)
            nLocal4 = 10;
        else if (sub_0000000140A42290(pArg3))
        {
            if (Byte(pArg1->nDataSet) == Byte(1))
                return;
            nLocal4 = 10;
        }
        if (sub_0000000140A3ED60(UNITS_GetSeed(pArg2), 100) < nLocal4)
        {
            int nLocal5 = StatsGetCurrentStat(pArg3, 72, 0) - 1;
            if (nLocal5 > 0)
            {
                nLocal5 = nLocal5 < StatsGetCurrentMaxDurability(pArg3) ? nLocal5 : StatsGetCurrentMaxDurability(pArg3);
                sub_0000000140C0AFE0(pArg1, pArg3);
                sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, nLocal5, 0);
                return;
            }
            if (nLocal5 <= 0)
            {
                if (nLocal2 == 0 && !ITEMSDataTestFlagsDebug(pArg3, 256, 0xD92, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"))
                {
                    sub_0000000140C64F20(pArg1, pArg2, pArg3);
                    return;
                }
                if (sub_0000000140A4A770(pArg3) >= 1)
                {
                    int nLocal6 = StatsGetCurrentStat(pArg3, 70, 0);
                    if (nLocal6 > 1)
                    {
                        --nLocal6;
                        sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 70, nLocal6, 0);
                        nLocal5 = StatsGetCurrentMaxDurability(pArg3);
                        sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, nLocal5, 0);
                    }
                    else
                    {
                        sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, 0, 0);
                        sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 70, 0, 0);
                        sub_0000000140BE7A20(pArg1, pArg2);
                    }
                    pArg3 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nLocal3);
                    if (pArg3 && ITEMSGetMaxStack(pArg3) > 0)
                    {
                        sub_0000000140C0B090(pArg1, pArg3);
                        sub_0000000140C0AFE0(pArg1, pArg3);
                    }
                    return;
                }
                sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, 0, 0);
            }
        }
    }
}
