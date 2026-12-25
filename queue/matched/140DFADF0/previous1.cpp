// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D7780(void*);   // 0x00000001409D7780
void sub_00000001409D77E0(void*, int);   // 0x00000001409D77E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
void sub_0000000140C79350(void*, unsigned char, int, unsigned short, unsigned char);   // 0x0000000140C79350
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140DFADF0
void sub_0000000140DFADF0(UNIT* pArg1, unsigned int nArg2, int nArg3)
{
    if ((int)nArg2 < 0)
        return;
    void* pLocal1 = sub_00000001409D4A80(pArg1, nArg2, 0);
    if (pLocal1)
    {
        int nLocal2 = sub_00000001409D7780(pLocal1) - nArg3;
        if (nLocal2 <= 0)
        {
            void* pLocal3;
            if ((pLocal3 = sub_00000001409F6480(pArg1)) == pLocal1)
                sub_0000000140BEF0B0(pArg1, 0, 0, -1);
            nLocal2 = 0;
        }
        sub_00000001409D77E0(pLocal1, nLocal2);
        int nLocal4 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 678);
        unsigned char nLocal5 = UnitGetType(pArg1);
        D2ClientStrc* pLocal6 = SUNIT_GetClientFromPlayer(pArg1);
        sub_0000000140C79350(pLocal6, nLocal5, nLocal4, (unsigned short)nArg2, (unsigned char)nLocal2);
    }
}
