// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Object_140C406F0;
struct Object_140C406F0_1;
struct Object_140C406F0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140C406F0_1
{
    char _unk0x00[0x70];
    int a70[1];
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x0000000140C406F0
int MISSMODE_SrvHit50_PlagueVinesTrail(Object_140C406F0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x15F9);
    unsigned char nLocal2 = pArg1->n106;
    Object_140C406F0_1* pLocal3 = (Object_140C406F0_1*)sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return 1;
    }
    if (pArg3)
    {
        int nLocal4 = sub_0000000140AF0A60((UNIT*)pArg2);
        int nLocal5 = sub_0000000140AF0490((UNIT*)pArg2);
        if (nLocal4 < nLocal5 - pLocal3->a70[0])
        {
            return 2;
        }
    }
    return 0;
}
