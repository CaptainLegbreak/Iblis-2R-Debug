// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F91E0;
struct Object_1409FB670;
struct Object_140A00530;
struct UNIT;
struct Object_1409F91E0
{
    char _unk0x00[0x40];
};
struct UNIT
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int dwSeqSpeed;                         // 0x54
    char _unk0x58[0x4];
    int nSeqCurrentFramePrecise;            // 0x5C
    int n60;                                // 0x60
    int dwFrameCountPrecise;                // 0x64
    short n68;                              // 0x68
};

void* sub_0000000140924740(unsigned char, void*, void*, int);   // 0x0000000140924740
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
void sub_00000001409FB670(Object_1409FB670*, int);   // 0x00000001409FB670
int sub_00000001409FDB20(UNIT*);   // 0x00000001409FDB20
int sub_0000000140A00530(Object_140A00530*, int);   // 0x0000000140A00530
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001409F91E0
void sub_00000001409F91E0(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = pArg1;
    UnitClearActionFrame(pArg1);
    if (pLocal1->p40)
    {
        sub_00000001409F3A00(pArg1, 0x4000, 0);
        int nLocal2 = pLocal1->n4C;
        pLocal1->n50 = pLocal1->n4C;
        pLocal1->n4C = (int)(long long)((float)pLocal1->dwSeqSpeed * fArg2) + pLocal1->n4C;
        if (pLocal1->n4C >= pLocal1->n48)
            pLocal1->n4C %= pLocal1->n48;
        pLocal1->dwFrameCountPrecise -= (int)(long long)((float)pLocal1->dwSeqSpeed * fArg2);
        if (sub_0000000140A00530((Object_140A00530*)pLocal1, nLocal2))
            sub_00000001409F3A00(pArg1, 0x4000, 1);
        UNITS_SetFlag(pArg1, 0x8000000, pLocal1->dwFrameCountPrecise <= 0 ? 1 : 0);
        return;
    }
    int nLocal3;
    if (pLocal1->n68 >= 256)
        nLocal3 = (pLocal1->nSeqCurrentFramePrecise >> 8) + 1;
    else
        nLocal3 = pLocal1->nSeqCurrentFramePrecise >> 8;
    pLocal1->n60 = pLocal1->nSeqCurrentFramePrecise;
    pLocal1->nSeqCurrentFramePrecise = (int)(long long)((float)pLocal1->n68 * fArg2) + pLocal1->nSeqCurrentFramePrecise;
    int nLocal4 = pLocal1->n68 + pLocal1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal4 >= pLocal1->dwFrameCountPrecise ? 1 : 0);
    if (pLocal1->nSeqCurrentFramePrecise >= pLocal1->dwFrameCountPrecise && pLocal1->dwFrameCountPrecise != 0)
    {
        for (int nLocal5 = nLocal3; nLocal5 < pLocal1->dwFrameCountPrecise >> 8; ++nLocal5)
        {
            sub_00000001409FB670((Object_1409FB670*)pArg1, nLocal5);
        }
        nLocal3 = 0;
        int nLocal6 = pLocal1->nSeqCurrentFramePrecise % pLocal1->dwFrameCountPrecise;
        pLocal1->nSeqCurrentFramePrecise = nLocal6 + (sub_00000001409FDB20(pArg1) << 8);
    }
    else if (pLocal1->nSeqCurrentFramePrecise >= pLocal1->dwFrameCountPrecise && pLocal1->dwFrameCountPrecise == 0)
    {
        Object_1409F91E0 tLocal7;
        void* pLocal8 = sub_0000000140924740(UnitGetGameVersion((UNIT const*)pLocal1), pLocal1, &tLocal7, 64);
        int nLocal9 = pLocal1->nSeqCurrentFramePrecise;
        LogWrite((char const*)"UnitAnimation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xB72, (char const*)"ptUnit->nAnimLength is Zero whilst ptUnit->nAnimFrame = %d, Unit name = %s", nLocal9, pLocal8);
    }
    int nLocal10 = pLocal1->nSeqCurrentFramePrecise >> 8;
    for (int nLocal11 = nLocal3; nLocal11 <= nLocal10; ++nLocal11)
    {
        sub_00000001409FB670((Object_1409FB670*)pArg1, nLocal11);
    }
}
