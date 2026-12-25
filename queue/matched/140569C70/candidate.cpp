// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1439BA750;
struct Object_140569C70;
struct Object_140569C70_1;
struct Object_140569C70_2;
struct Object_140569C70_3;
struct Object_140569C70_4;
struct Object_140569C70_5;
struct Object_140569C70
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x247];
    unsigned char n400;                 // 0x400
};
struct Object_140569C70_1
{
    void* _unk0x00[6];
};
struct Object_140569C70_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    float f04;                          // 0x04
};
struct Object_140569C70_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140569C70_4
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
};
struct Object_140569C70_5
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    float f04;                          // 0x04
};

extern int g_0000000149DCCDB0;   // 0x0000000149DCCDB0
void sub_0000000140571870(void*);   // 0x0000000140571870
void sub_00000001405721F0(void*);   // 0x00000001405721F0
bool sub_0000000140572790(void*, void*);   // 0x0000000140572790
void* sub_00000001405728D0(void*, void*);   // 0x00000001405728D0
void* sub_0000000140572C40(void*);   // 0x0000000140572C40
void sub_0000000140572DA0(void*);   // 0x0000000140572DA0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140577740(void*, void*);   // 0x0000000140577740
void sub_0000000140577C90(void*, void*);   // 0x0000000140577C90
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
bool sub_0000000140B15C00(void*, void*, int);   // 0x0000000140B15C00
unsigned short sub_0000000140B15DB0(void*, void*, int);   // 0x0000000140B15DB0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_000000014295D0A0(int, float);   // 0x000000014295D0A0
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
void sub_0000000142995E00(int);   // 0x0000000142995E00
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000140569C70
void sub_0000000140569C70(Object_140569C70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n1B8;
    sub_00000001439BA440(pLocal1, 1);
    sub_000000014295CBA0(3, 0, 0);
    sub_000000014295D0A0(0, 220.0f);
    sub_000000014294E2D0((void*)"State");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Server");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Client");
    sub_000000014295CC70();
    Object_140569C70_1 tLocal2;
    sub_0000000140571870(&tLocal2);
    if (pArg3)
    {
        short nLocal3 = (short)sub_0000000140B15DB0(pArg3, (void*)"States#Count", -1);
        short nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            short nLocal5 = (short)sub_0000000140B15DB0(pArg3, (void*)"State#State", nLocal4);
            int nLocal6 = nLocal5;
            ((Object_140569C70_2*)sub_00000001405728D0(&tLocal2, &nLocal6))->n00 = 1;
            if (sub_0000000140B15C00(pArg3, (void*)"State#FramesLeft", nLocal4))
            {
                int nLocal7 = sub_0000000140B15E90(pArg3, (void*)"State#FramesLeft", nLocal4);
                int nLocal8 = nLocal5;
                float fLocal9 = (float)nLocal7 / 25.0f;
                ((Object_140569C70_2*)sub_00000001405728D0(&tLocal2, &nLocal8))->f04 = fLocal9;
            }
        }
    }
    unsigned char nLocal10 = 0;
    if (pArg2)
    {
        nLocal10 = sub_00000001409F4340(pArg2) ? true : false;
        int nLocal11 = DataTablesGetNumStates(pArg1->n400);
        int nLocal12 = 0;
        for (; nLocal12 < nLocal11; ++nLocal12)
        {
            if (StatsGetState_1409D1C80(pArg2, nLocal12))
            {
                ((Object_140569C70_2*)sub_00000001405728D0(&tLocal2, &nLocal12))->n01 = 1;
            }
        }
    }
    Object_140569C70_4* pLocal13 = (Object_140569C70_4*)DataTablesGetInstance(pArg1->n400);
    void* pLocal14 = &tLocal2;
    void* pLocal15;
    sub_0000000140577740(pLocal14, &pLocal15);
    void* pLocal16;
    sub_0000000140577C90(pLocal14, &pLocal16);
    for (; sub_0000000140572790(&pLocal15, &pLocal16); sub_0000000140572DA0(&pLocal15))
    {
        Object_140569C70_3* pLocal17 = (Object_140569C70_3*)sub_0000000140572C40(&pLocal15);
        int nLocal18 = pLocal17->n00;
        Object_140569C70_5* pLocal19 = (Object_140569C70_5*)(&pLocal17->n04);
        void* pLocal20 = sub_00000001419D95A0(pLocal13->p2A8, nLocal18, 0);
        void* pLocal21 = &pArg1->n1B8;
        if (!sub_00000001439BA750((Object_1439BA750*)pLocal21, pLocal20))
        {
            continue;
        }
        bool nLocal22 = !nLocal10 && pLocal19->n00 != pLocal19->n01;
        if (nLocal22)
        {
            sub_0000000142995CA0(0, g_0000000149DCCDB0);
        }
        if (pLocal19->f04 > 1.1920929e-07f)
        {
            sub_000000014294E2D0((void*)"%s (%.2f)", pLocal20, (double)pLocal19->f04);
        }
        else
        {
            sub_000000014294E2D0((void*)"%s", pLocal20);
        }
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s", pLocal19->n00 ? (void*)"On" : (void*)"Off");
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s", pLocal19->n01 ? (void*)"On" : (void*)"Off");
        sub_000000014295CC70();
        if (nLocal22)
        {
            sub_0000000142995E00(1);
        }
    }
    sub_000000014295CBA0(1, 0, 1);
    sub_00000001405721F0(&tLocal2);
}
