// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14056A5C0;
struct Object_140569870;
struct Object_140569870_1;
struct Object_140569870_2;
struct Object_140569870_3;
struct Object_140569870_4;
struct Object_140569870_5;
struct Object_140569870_6;
struct Object_140569870_7;
struct Object_140569870
{
    void* _unk0x00[5];
};
struct Object_140569870_1
{
    void* _unk0x00[12];
};
struct Object_140569870_2
{
    void* _unk0x00[5];
};
struct Object_140569870_3
{
    char _unk0x00[0x400];
    unsigned char n400;                 // 0x400
};
struct Object_140569870_4
{
    void* _unk0x00[12];
};
struct Object_140569870_5
{
    long long _unk0x00[1022];
};
struct Object_140569870_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140569870_7
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014056A5C0(Object_14056A5C0*, void*, unsigned char);   // 0x000000014056A5C0
void sub_000000014056BEC0(void*, void*, void*);   // 0x000000014056BEC0
void sub_000000014056C070(void*, void*, int, void*);   // 0x000000014056C070
void* sub_0000000140571040(void*);   // 0x0000000140571040
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_00000001405718B0(void*);   // 0x00000001405718B0
void sub_00000001405718F0(void*);   // 0x00000001405718F0
void sub_0000000140572210(void*);   // 0x0000000140572210
void sub_0000000140572230(void*);   // 0x0000000140572230
void sub_0000000140572470(void*, void*);   // 0x0000000140572470
bool sub_0000000140572830(void*, void*);   // 0x0000000140572830
void* sub_0000000140572AB0(void*, void*);   // 0x0000000140572AB0
void* sub_0000000140572C80(void*);   // 0x0000000140572C80
void sub_0000000140572E20(void*);   // 0x0000000140572E20
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_00000001405777C0(void*, void*);   // 0x00000001405777C0
bool sub_0000000140577BB0(void*);   // 0x0000000140577BB0
bool sub_0000000140577BF0(void*);   // 0x0000000140577BF0
void sub_0000000140577D10(void*, void*);   // 0x0000000140577D10
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
unsigned short sub_0000000140B15DB0(void*, void*, int);   // 0x0000000140B15DB0
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void sub_000000014294DFB0();   // 0x000000014294DFB0
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00

// 0x0000000140569870
void sub_0000000140569870(Object_140569870_3* pArg1, void* pArg2, void* pArg3)
{
    Object_140569870 tLocal1;
    sub_00000001405718F0(&tLocal1);
    if (pArg3)
    {
        short nLocal2 = (short)sub_0000000140B15DB0(pArg3, (void*)"States#Count", -1);
        short nLocal3 = 0;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            short nLocal4 = (short)sub_0000000140B15DB0(pArg3, (void*)"State#State", nLocal3);
            Object_140569870_1 tLocal5;
            sub_00000001405715E0(&tLocal5);
            sub_00000001404109E0(&tLocal5, (void*)"State#StatsList%d", nLocal4);
            Object_140569870_2 tLocal6;
            sub_00000001405718B0(&tLocal6);
            sub_000000014056BEC0(sub_000000014033DC20(&tLocal5), &tLocal6, pArg3);
            if (!sub_0000000140577BB0(&tLocal6))
            {
                void* pLocal7 = sub_0000000140571040(&tLocal6);
                int nLocal8 = nLocal4;
                sub_0000000140572470(sub_0000000140572AB0(&tLocal1, &nLocal8), pLocal7);
            }
            sub_0000000140572210(&tLocal6);
            ((Array_140572060*)(&tLocal5))->Array_140572060::~Array_140572060();
        }
    }
    unsigned char nLocal9 = 0;
    if (pArg2)
    {
        nLocal9 = sub_00000001409F4340(pArg2) ? true : false;
        int nLocal10 = DataTablesGetNumStates(pArg1->n400);
        int nLocal11 = 1;
        for (; nLocal11 < nLocal10 && nLocal11 < 0xFFFF; ++nLocal11)
        {
            void* pLocal12 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nLocal11);
            if (pLocal12)
            {
                Object_140569870_4 tLocal13;
                sub_00000001405715E0(&tLocal13);
                sub_00000001404109E0(&tLocal13, (void*)"State#StatsList%d", nLocal11);
                unsigned short nLocal14 = 1022;
                Object_140569870_5 tLocal16;
                int nLocal15 = StatsGetStatsInList(pLocal12, &tLocal16, 1022);
                void* pLocal17 = sub_0000000140572AB0(&tLocal1, &nLocal11);
                void* pLocal18 = sub_000000014033DC20(&tLocal13);
                sub_000000014056C070(pLocal18, &tLocal16, nLocal15, pLocal17);
                ((Array_140572060*)(&tLocal13))->Array_140572060::~Array_140572060();
            }
        }
    }
    if (!sub_0000000140577BF0(&tLocal1))
    {
        sub_000000014294DFB0();
        Object_140569870_7* pLocal19 = (Object_140569870_7*)DataTablesGetInstance(pArg1->n400);
        void* pLocal20 = &tLocal1;
        void* pLocal21;
        sub_00000001405777C0(pLocal20, &pLocal21);
        void* pLocal22;
        sub_0000000140577D10(pLocal20, &pLocal22);
        for (; sub_0000000140572830(&pLocal21, &pLocal22); sub_0000000140572E20(&pLocal21))
        {
            Object_140569870_6* pLocal23 = (Object_140569870_6*)sub_0000000140572C80(&pLocal21);
            int nLocal24 = pLocal23->n00;
            void* pLocal25 = &pLocal23->n08;
            void* pLocal26 = sub_00000001419D95A0(pLocal19->p2A8, nLocal24, 0);
            if (sub_0000000142959C00_CollapsingHeader((char const*)pLocal26, 0))
            {
                sub_000000014056A5C0((Object_14056A5C0*)pArg1, pLocal25, nLocal9);
            }
        }
    }
    sub_0000000140572230(&tLocal1);
}
