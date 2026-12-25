// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct Object_143BFF530;
struct Object_143BFF5B0;
struct Object_143BFF790;
struct Object_143BFF810;
struct Object_143BFFE50;
struct Object_143BFFE90;
struct Object_143C00010;
struct Object_143C00050;
struct Object_143C00090;
struct Object_143C000D0;
struct Object_143C00110;
struct Object_143C00150;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x10F];
    unsigned char n10F;                     // 0x10F
    unsigned char n110;                     // 0x110
    char _unk0x111[0x9];
    unsigned short n11A;                    // 0x11A
    unsigned short n11C;                    // 0x11C
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A428C0(void*, void*);   // 0x0000000140A428C0
int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910
int sub_0000000140A42F60(void*, void*);   // 0x0000000140A42F60
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143BFF530(Object_143BFF530*, int);   // 0x0000000143BFF530
void sub_0000000143BFF5B0(Object_143BFF5B0*, unsigned char);   // 0x0000000143BFF5B0
void sub_0000000143BFF750(void*, int);   // 0x0000000143BFF750
void sub_0000000143BFF790(Object_143BFF790*, unsigned char);   // 0x0000000143BFF790
void sub_0000000143BFF810(Object_143BFF810*, unsigned char);   // 0x0000000143BFF810
void sub_0000000143BFFE50(Object_143BFFE50*, int);   // 0x0000000143BFFE50
void sub_0000000143BFFE90(Object_143BFFE90*, int);   // 0x0000000143BFFE90
void sub_0000000143BFFF50(void*, int);   // 0x0000000143BFFF50
void sub_0000000143C00010(Object_143C00010*, unsigned char);   // 0x0000000143C00010
void sub_0000000143C00050(Object_143C00050*, unsigned char);   // 0x0000000143C00050
void sub_0000000143C00090(Object_143C00090*, unsigned char);   // 0x0000000143C00090
void sub_0000000143C000D0(Object_143C000D0*, unsigned char);   // 0x0000000143C000D0
void sub_0000000143C00110(Object_143C00110*, int);   // 0x0000000143C00110
void sub_0000000143C00150(Object_143C00150*, unsigned char);   // 0x0000000143C00150

// 0x0000000143E918B0
void sub_0000000143E918B0(Object_143BFF5B0* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pArg2 || !pLocal1 || !pArg1)
    {
        LogWrite((char const*)"\"TelemetryItemEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 107, (char const*)"EncodeItemQuality(): Item or item details is invalid");
        return;
    }
    unsigned char nLocal2 = ITEMSDataTestFlagsDebug(pArg2, 16, 111, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp") ? true : false;
    unsigned char nLocal3 = ITEMSDataTestFlagsDebug(pArg2, 256, 112, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp") ? true : false;
    unsigned char nLocal4 = ITEMSDataTestFlagsDebug(pArg2, 0x400000, 113, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp") ? true : false;
    unsigned char nLocal5 = ITEMSDataTestFlagsDebug(pArg2, 0x800, 114, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp") ? true : false;
    unsigned char nLocal6 = sub_0000000140A42290(pArg2) ? true : false;
    unsigned char nLocal7 = sub_0000000140A47440(pArg2) ? true : false;
    sub_0000000143BFF5B0(pArg1, nLocal3);
    sub_0000000143BFF810((Object_143BFF810*)pArg1, nLocal4);
    sub_0000000143C000D0((Object_143C000D0*)pArg1, nLocal5);
    sub_0000000143C00150((Object_143C00150*)pArg1, nLocal6);
    sub_0000000143BFF790((Object_143BFF790*)pArg1, nLocal7);
    unsigned char nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    sub_0000000140A42910(pArg2, pLocal1, 0, &nLocal9, &nLocal10, &nLocal11, 0);
    sub_0000000143C00050((Object_143C00050*)pArg1, nLocal11 != 0 ? true : false);
    sub_0000000143C00010((Object_143C00010*)pArg1, nLocal10 != 0 ? true : false);
    sub_0000000143C00090((Object_143C00090*)pArg1, nLocal9 != 0 ? true : false);
    if (nLocal7)
    {
        int nLocal12 = StatsGetCurrentMaxDurability(pArg2);
        sub_0000000143BFFE50((Object_143BFFE50*)pArg1, nLocal12);
    }
    if (nLocal2)
    {
        int nLocal13 = sub_0000000140A42F60(pArg2, pLocal1);
        sub_0000000143BFFE90((Object_143BFFE90*)pArg1, nLocal13);
    }
    if (ITEMSIsA(pArg2, 45) || ITEMSIsA(pArg2, 50))
    {
        int nLocal14 = 0;
        int nLocal15 = 0;
        int nLocal16 = sub_0000000140A428C0(pLocal1, pArg2);
        if (nLocal16 != 0)
        {
            int nLocal17 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 154);
            D2ItemsTxt* pLocal18 = DATATBLS_GetItemsTxtRecord(UnitGetGameVersion((UNIT const*)pLocal1), nLocal17);
            if (pLocal18)
            {
                nLocal14 = (int)sub_000000014040F460(pLocal18->n11A, nLocal16, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 157);
                nLocal15 = (int)sub_000000014040F460(pLocal18->n11C, nLocal16, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 158);
            }
        }
        if (nLocal4)
        {
            nLocal14 -= 10;
            nLocal15 -= 10;
        }
        sub_0000000143C00110((Object_143C00110*)pArg1, nLocal14);
        sub_0000000143BFF750(pArg1, nLocal15);
        int nLocal19 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 169);
        D2ItemsTxt* pLocal20 = DATATBLS_GetItemsTxtRecord(UnitGetGameVersion((UNIT const*)pLocal1), nLocal19);
        if (pLocal20)
        {
            sub_0000000143BFF530((Object_143BFF530*)pArg1, pLocal20->n10F);
            sub_0000000143BFF530((Object_143BFF530*)pArg1, pLocal20->n110);
        }
    }
    int nLocal21 = StatsGetCurrentStat(pArg2, 70, 0);
    sub_0000000143BFFF50(pArg1, nLocal21);
}
