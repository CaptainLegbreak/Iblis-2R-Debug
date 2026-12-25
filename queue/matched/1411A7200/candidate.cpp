// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1411A7200;
struct Object_1411A7200_1;
struct Object_1411A7200_2;
struct Object_1411A7200
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1411A7200_1
{
    void* p00;                          // 0x00
};
struct Object_1411A7200_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern unsigned char g_000000014AA59A4C;   // 0x000000014AA59A4C
void* sub_000000014065E600(UNIT*);   // 0x000000014065E600
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_000000014113BD50(void*, void*, void*, unsigned char);   // 0x000000014113BD50
void sub_00000001416D4E60(int, int, void*, ...);   // 0x00000001416D4E60

// 0x00000001411A7200
void sub_00000001411A7200(Object_1411A7200_1* pArg1, int nArg2, void* pArg3, void* pArg4, Object_1411A7200* pArg5)
{
    if (pArg5->p08 && (!UnitGetType((UNIT*)pArg5->p08) || UnitGetType((UNIT*)pArg5->p08) == 1))
    {
        Object_1411A7200_2 tLocal2 = {};
        void* pLocal1 = pArg1->p00;
        sub_000000014113BD50(pLocal1, pArg5->p08, &tLocal2, g_000000014AA59A4C);
        unsigned char nLocal3 = 0;
        void* pLocal4 = pArg5->p08;
        if (UnitGetType((UNIT*)pLocal4) == 1)
        {
            void* pLocal5 = sub_000000014065E600((UNIT*)pLocal4);
            if (pLocal5)
            {
                pLocal4 = pLocal5;
            }
            else
            {
                nLocal3 = 1;
            }
        }
        if (nLocal3)
        {
            int nLocal6 = StatsGetCurrentStat((UNIT*)pLocal4, 6, 0) >> 8;
            int nLocal7 = StatsGetCurrentStat((UNIT*)pLocal4, 7, 0) >> 8;
            if (nLocal7)
            {
                sub_00000001416D4E60((int)tLocal2.f00, (int)tLocal2.f04, (void*)"HP: %0.2f%%", (double)((float)nLocal6 / (float)nLocal7 * 100.0f));
            }
            return;
        }
        int nLocal8 = StatsGetCurrentStat((UNIT*)pLocal4, 6, 0) >> 8;
        int nLocal9 = StatsGetCurrentStat((UNIT*)pLocal4, 7, 0) >> 8;
        sub_00000001416D4E60((int)tLocal2.f00, (int)tLocal2.f04, (void*)"HP: %d/%d", nLocal8, nLocal9);
    }
}
