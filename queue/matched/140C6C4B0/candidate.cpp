// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D7780(void*);   // 0x00000001409D7780
void sub_00000001409D77E0(void*, int);   // 0x00000001409D77E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
int sub_0000000140BEFB90(unsigned char, void*, unsigned int);   // 0x0000000140BEFB90
int sub_0000000140C6C290(void*);   // 0x0000000140C6C290
void sub_0000000140C79350(void*, unsigned char, int, unsigned short, unsigned char);   // 0x0000000140C79350
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C6C4B0
int sub_0000000140C6C4B0(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    int nLocal1 = sub_0000000140C6C290(pArg3);
    if (nLocal1 != -1)
    {
        int nLocal2 = 0;
        int nLocal3 = StatsGetCurrentStat(pArg3, 70, 0);
        if (nLocal3 == 0)
        {
            if (ITEMSIsA(pArg3, 18))
                return 0;
            nLocal3 = 1;
        }
        void* hSkill = sub_00000001409D4A50(pArg2, nLocal1, -1);
        if (nArg4 != 0)
        {
            if (!hSkill)
            {
                nLocal2 = nLocal3;
                sub_0000000140912830(pArg2, 5, nLocal2, 0);
                sub_0000000140BEFB90(nArg1, pArg2, nLocal1);
                hSkill = sub_00000001409D4A50(pArg2, nLocal1, -1);
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
                D2_ASSERT(hSkill);
            }
            else
                nLocal2 = sub_00000001409D7780(hSkill) + nLocal3;
        }
        else if (hSkill)
        {
            nLocal2 = sub_00000001409D7780(hSkill) - nLocal3;
            if (nLocal2 < 0)
                nLocal2 = 0;
        }
        else
        {
#line 586 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            D2_ASSERT(0);
        }
        sub_00000001409D77E0(hSkill, nLocal2);
        int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 590);
        unsigned char nLocal5 = UnitGetType(pArg2);
        D2ClientStrc* pLocal6 = UnitGetClient(pArg2);
        sub_0000000140C79350(pLocal6, nLocal5, nLocal4, (unsigned short)nLocal1, (unsigned char)nLocal2);
        if (nLocal2 == 0)
        {
            if (sub_00000001409F6420(pArg2) == hSkill)
                sub_0000000140BEF0B0(pArg2, 1, 0, -1);
            if (sub_00000001409F6480(pArg2) == hSkill)
                sub_0000000140BEF0B0(pArg2, 0, 0, -1);
        }
        return 1;
    }
    return 0;
}
