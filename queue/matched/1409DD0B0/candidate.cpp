// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140915950;
struct D2StatListExStrc;
struct Object_1409E2C60;
struct UNIT;
struct Object_1409DD0B0;
struct Object_1409DD0B0_1;
struct Object_1409DD0B0_2;
struct Object_1409DD0B0_3;
struct Object_1409DD0B0_4;
struct Object_1409DD0B0_5;
struct Object_1409DD0B0
{
    long long _unk0x00[6];
};
struct Object_1409DD0B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1409DD0B0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1409DD0B0_3
{
    void* p00;                          // 0x00
};
struct Object_1409DD0B0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1409DD0B0_5
{
    unsigned short n00;                 // 0x00
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916490(void*);   // 0x0000000140916490
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void* sub_00000001409E2C60(Object_1409E2C60*, void*, void*);   // 0x00000001409E2C60
void sub_00000001409E45C0(void*, void*, unsigned char);   // 0x00000001409E45C0
void sub_00000001409E47E0(void*);   // 0x00000001409E47E0
void sub_00000001409E49A0(void*);   // 0x00000001409E49A0
void sub_00000001409E49C0(void*);   // 0x00000001409E49C0
void* sub_00000001409E5C30(void*, int);   // 0x00000001409E5C30
void* sub_00000001409E6B20(void*);   // 0x00000001409E6B20
void* sub_00000001409E6B50(void*);   // 0x00000001409E6B50
void* sub_00000001409E6C10(void*);   // 0x00000001409E6C10
void sub_00000001409E6C80(void*);   // 0x00000001409E6C80
void sub_00000001409E6D20(void*, void*);   // 0x00000001409E6D20
void* sub_00000001409E7180(void*);   // 0x00000001409E7180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560

// 0x00000001409DD0B0
bool sub_00000001409DD0B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg3 <= 0 || nArg4 < 0 || nArg4 >= DataTablesGetNumStates(nLocal2))
    {
        unsigned char nLocal3 = nLocal1;
        sub_00000001409E49C0(pArg8);
        return *(bool*)&nLocal3;
    }
    void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg4);
    if (!pLocal4)
    {
        int nLocal5 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x142C);
        int nLocal6 = UnitGetType((UNIT*)pArg1);
        pLocal4 = sub_0000000140914660(2, nArg6, nLocal6, nLocal5);
        if (!pLocal4)
        {
            unsigned char nLocal7 = nLocal1;
            sub_00000001409E49C0(pArg8);
            return *(bool*)&nLocal7;
        }
        sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal4, 1);
        sub_0000000140914A40((D2StatListStrc*)pLocal4, nArg4);
        SKILLS_GetPassiveState(pArg1, nArg4, 1);
        sub_0000000140915950((Object_140915950*)pLocal4, pArg7);
        nLocal1 = 1;
    }
    unsigned short nLocal8 = 0;
    unsigned short nLocal9 = (unsigned short)STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 355, 0);
    if (nLocal9 > 0)
    {
        Object_1409DD0B0 tLocal10;
        sub_00000001409E47E0(&tLocal10);
        unsigned short nLocal11 = 1;
        for (; nLocal11 <= nLocal9; ++nLocal11)
        {
            int nLocal12 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 355, nLocal11);
            if (nLocal12 > 0)
            {
                int nLocal13 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 354, nLocal11);
                bool nLocal14 = nLocal13 && nLocal13 != -1;
                if (nLocal14)
                {
                    void* pLocal15 = sub_00000001409E5C30(pArg8, nLocal13);
                    if (!pLocal15)
                    {
                        StatListSetStat(nLocal2, pLocal4, 355, 0, nLocal11);
                        StatListSetStat(nLocal2, pLocal4, 354, 0, nLocal11);
                        nLocal14 = 0;
                        nLocal8 = nLocal11;
                    }
                }
                if (nLocal14)
                {
                    void* pLocal16;
                    sub_00000001409E2C60((Object_1409E2C60*)(&pLocal16), &nLocal11, &nLocal12);
                    sub_00000001409E6D20(&tLocal10, &pLocal16);
                }
            }
        }
        Object_1409DD0B0_1 tLocal18 = {};
        unsigned char nLocal17 = tLocal18.n00;
        unsigned char nLocal19 = nLocal17;
        void* pLocal20 = sub_00000001409E6C10(&tLocal10);
        void* pLocal21 = sub_00000001409E6B50(&tLocal10);
        sub_00000001409E45C0(pLocal21, pLocal20, nLocal19);
        while (sub_00000001409E7180(&tLocal10) > (void*)0 && &((Object_1409DD0B0_2*)sub_00000001409E7180(&tLocal10))->n01 > (void*)(long long)nArg3)
        {
            void* pLocal22 = ((Object_1409DD0B0_3*)sub_00000001409E6B20(&tLocal10))->p00;
            sub_00000001409E6C80(&tLocal10);
            int nLocal23 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 354, *(unsigned short*)((char*)&pLocal22 + 0));
            void* pLocal24 = sub_00000001409E5C30(pArg8, nLocal23);
            if (pLocal24)
            {
                sub_0000000140AF0560((UNIT*)pLocal24, 0);
            }
            StatListSetStat(nLocal2, pLocal4, 355, 0, *(unsigned short*)((char*)&pLocal22 + 0));
            StatListSetStat(nLocal2, pLocal4, 354, 0, *(unsigned short*)((char*)&pLocal22 + 0));
            nLocal8 = *(unsigned short*)((char*)&pLocal22 + 0);
        }
        nLocal9 = nLocal8;
        void* pLocal25 = &tLocal10;
        Object_1409DD0B0_4* pLocal26 = (Object_1409DD0B0_4*)sub_00000001409E6B50(pLocal25);
        void* pLocal27 = sub_00000001409E6C10(pLocal25);
        for (; pLocal26 != pLocal27; pLocal26 = (Object_1409DD0B0_4*)(&pLocal26->n08))
        {
            Object_1409DD0B0_5* pLocal28 = (Object_1409DD0B0_5*)pLocal26;
            if (pLocal28->n00 > nLocal9)
            {
                nLocal9 = pLocal28->n00;
            }
        }
        sub_00000001409E49A0(&tLocal10);
    }
    if (!nLocal8)
    {
        ++nLocal9;
        nLocal8 = nLocal9;
    }
    StatListSetStat(nLocal2, pLocal4, 355, nArg5, nLocal8);
    StatListSetStat(nLocal2, pLocal4, 354, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1482), nLocal8);
    StatListSetStat(nLocal2, pLocal4, 355, nLocal9, 0);
    if (nArg6 > sub_0000000140916490(pLocal4))
    {
        sub_00000001409164B0(pLocal4, nArg6);
        nLocal1 = 1;
    }
    unsigned char nLocal29 = nLocal1;
    sub_00000001409E49C0(pArg8);
    return *(bool*)&nLocal29;
}
