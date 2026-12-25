// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D7780(void*);   // 0x00000001409D7780
void sub_00000001409D77E0(void*, int);   // 0x00000001409D77E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140C6C290(void*);   // 0x0000000140C6C290
void sub_0000000140C79350(void*, unsigned char, int, unsigned short, unsigned char);   // 0x0000000140C79350
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140C65380
void sub_0000000140C65380(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = sub_0000000140C6C290(pArg2);
    if (nLocal1 != -1)
    {
        int nLocal2 = 0;
        int nLocal3 = StatsGetCurrentStat(pArg2, 70, 0);
        if (nLocal3 == 0)
            nLocal3 = 1;
        void* pLocal4 = sub_00000001409D4A50(pArg1, nLocal1, -1);
        if (pLocal4)
        {
            nLocal2 = sub_00000001409D7780(pLocal4) - nLocal3;
            nLocal2 = 0;
        }
        else
            sub_0000000141969E50((void*)"Terrible error at line %d of file %s\n", 0x998, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp");
        sub_00000001409D77E0(pLocal4, nLocal2);
        int nLocal5 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x99B);
        unsigned char nLocal6 = UnitGetType(pArg1);
        D2ClientStrc* pLocal7 = SUNIT_GetClientFromPlayer(pArg1);
        sub_0000000140C79350(pLocal7, nLocal6, nLocal5, (unsigned short)nLocal1, (unsigned char)nLocal2);
    }
}
