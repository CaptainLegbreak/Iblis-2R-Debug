// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140915990;
struct Object_1409D8F40;
struct UNIT;
struct Object_1409D8F40
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xFF8];
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915990(Object_140915990*, void*);   // 0x0000000140915990
int sub_0000000140916320(unsigned char, void*, void*);   // 0x0000000140916320
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001409D8F40
int sub_00000001409D8F40(UNIT* pArg1, int nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    if (nArg2 == 0 || UnitGetType(pArg1))
        return nLocal1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 185);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x88D);
        int nLocal5 = UnitGetType(pArg1);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(0x8000, nArg2, nLocal5, nLocal4);
        if (!pLocal3)
            return nLocal1;
        sub_0000000140914A40((D2StatListStrc*)pLocal3, 185);
        sub_0000000140915990((Object_140915990*)pLocal3, pArg4);
        sub_0000000140911120(pArg1, pLocal3, 1);
        nLocal1 = 2;
    }
    else
    {
        int nLocal6 = 0x7FFFFFFF;
        Object_1409D8F40 tLocal7;
        int nLocal8 = StatsGetStatsInList(pLocal3, &tLocal7, 511);
        for (int nLocal9 = 0; nLocal9 < nLocal8; ++nLocal9)
        {
            int nLocal10 = sub_0000000140916320(nLocal2, pLocal3, &tLocal7.ap00[nLocal9]);
            if (nLocal6 > nLocal10)
                nLocal6 = nLocal10;
        }
        if (nLocal6 > nArg2)
            nLocal1 = 1;
    }
    SKILLS_GetPassiveState(pArg1, 185, 1);
    sub_0000000140914E60(nLocal2, pLocal3, 359, nArg2, (unsigned short)nArg3);
    return nLocal1;
}
