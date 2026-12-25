// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140BE2760(D2ClientStrc*, UNIT*);   // 0x0000000140BE2760
void sub_0000000140BE2980(void*, void*);   // 0x0000000140BE2980
void sub_0000000140C654A0(void*, void*, void*);   // 0x0000000140C654A0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0

// 0x0000000140C637A0
void sub_0000000140C637A0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!ITEMSDataTestFlagsDebug((UNIT*)pArg3, 16, 0x74C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
    {
        sub_0000000140C654A0(pArg1, pArg3, pArg2);
        ItemSetFlags((UNIT*)pArg3, 0x4000, 0);
        int nLocal1 = sub_00000001409F7610(pArg3);
        int nLocal2 = nLocal1;
        int nLocal3 = nLocal2;
        int nLocal4 = nLocal3;
        int nLocal5 = sub_0000000140A3F330((UNIT*)pArg3);
        int nLocal6 = sub_0000000140A43D20((UNIT*)pArg3);
        int nLocal7 = UnitGetMode((UNIT const*)pArg3);
        sub_0000000140DD98E0(pArg1, pArg2, pArg3, 1, 0, nLocal7, nLocal6, nLocal5, nLocal4);
        sub_00000001409F8860((UNIT*)pArg2, 1);
        SUNIT_AttachSound((UNIT*)pArg2, 6, (UNIT*)pArg2);
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg3, 0x10000000, 0x756, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
        {
            if (nArg4)
            {
                sub_0000000140BE2980(pArg1, pArg3);
                return;
            }
            sub_0000000140BE2760(UnitGetClient((UNIT*)pArg2), (UNIT*)pArg3);
        }
    }
}
