// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C733C0;
struct UNIT;
struct Object_140C733C0
{
    void* _unk0x00[3];
};

void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int sub_0000000140875C20();   // 0x0000000140875C20
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
void sub_0000000140C0A390(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
void* sub_0000000140C72C60(void*, void*, void*);   // 0x0000000140C72C60
void* sub_0000000140C733C0(Object_140C733C0*, void*);   // 0x0000000140C733C0
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C6D1D0
bool sub_0000000140C6D1D0(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    Object_140C733C0 tLocal1;
    sub_0000000140C72C60(&tLocal1, &pArg3, &pArg2);
    UNIT* pLocal2 = (UNIT*)sub_0000000140C733C0(&tLocal1, nullptr);
    unsigned char nLocal3 = 0;
    bool bLocal4 = false;
    for (int nLocal5 = StatsGetCurrentStat(pArg3, 70, 0); nLocal5 > 0 && pLocal2; pLocal2 = (UNIT*)sub_0000000140C733C0(&tLocal1, pLocal2), nLocal5 = StatsGetCurrentStat(pArg3, 70, 0))
    {
        int nLocal6 = StatsGetCurrentStat(pLocal2, 70, 0);
        int nLocal7 = ITEMSGetMaxStack(pLocal2);
        if (nLocal6 < 0 || nLocal7 < 0 || sub_0000000140875C20() - nLocal6 < nLocal5)
            continue;
        int nLocal8 = nLocal5 + nLocal6;
        int nLocal9 = *(int*)sub_00000001403BE3A0(&nLocal8, &nLocal7) - nLocal6;
        bLocal4 = nLocal8 <= nLocal7;
        nLocal3 = 1;
        int nLocal10 = nLocal6 + nLocal9;
        sub_0000000140C0A390(pLocal2, UnitGetClient(pArg2), 1, 70, nLocal10, 0);
        sub_0000000140C0A390(pArg3, nullptr, 1, 70, nLocal5 - nLocal9, 0);
        if (bLocal4 && sub_0000000140A47440(pArg3))
        {
            int nLocal11 = StatsGetCurrentStat(pArg3, 72, 0);
            if (nLocal11 < StatsGetCurrentStat(pLocal2, 72, 0))
                sub_0000000140C0A390(pLocal2, UnitGetClient(pArg2), 1, 72, nLocal11, 0);
        }
    }
    if (nLocal3)
    {
        int nLocal12 = StatsGetCurrentStat(pArg3, 70, 0);
        UNIT* pLocal13 = pArg3;
        D2ClientStrc* pLocal14 = UnitGetClient(pArg2);
        sub_0000000140C7CFC0(pLocal14, pLocal13, 1, 70, nLocal12, 0);
    }
    return bLocal4;
}
