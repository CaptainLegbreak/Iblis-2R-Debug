// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140420460;
struct UNIT;
struct Object_1409D7940_1;
struct Object_1409D7940_2;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct D2DataTablesStrc
{
    char _unk0x00[0x468];
    unsigned char n468;                 // 0x468
};
struct Object_1409D7940_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1409D7940_2
{
    char _unk0x00[0x2D];
    unsigned char n2D;                  // 0x2D
    short n2E;                          // 0x2E
};
struct Object_1409D7940_3
{
    int n00;                            // 0x00
};
struct Object_1409D7940_4
{
    int n00;                            // 0x00
};
struct Object_1409D7940_5
{
    int n00;                            // 0x00
};

void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void* begin(void*);   // 0x000000014070C780
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D7840(unsigned char, int, int);   // 0x00000001409D7840
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140ADD730(int, int, int);   // 0x0000000140ADD730
int sub_0000000140ADD780(unsigned char, int, int);   // 0x0000000140ADD780

// 0x00000001409D7940
void D2COMMON_11013_ConvertMode(void* pArg1, Object_1409D7940_3* pArg2, Object_1409D7940_4* pArg3, Object_1409D7940_5* pArg4)
{
    if (!sub_00000001409F3980((UNIT*)pArg1, 8))
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    void* pLocal3 = &pLocal2->n468;
    Object_1409D7940_1* pLocal4 = (Object_1409D7940_1*)begin(pLocal3);
    void* pLocal5 = sub_0000000140420460((Object_140420460*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1409D7940_1*)(&pLocal4->n02))
    {
        short nLocal6 = (short)pLocal4->n00;
        if (!StatsGetState_1409D1C80((UNIT*)pArg1, nLocal6))
        {
            continue;
        }
        Object_1409D7940_2* pLocal7 = (Object_1409D7940_2*)sub_000000014070C680(nLocal1, nLocal6);
        if (!pLocal7)
        {
            continue;
        }
        switch (pLocal7->n2D)
        {
        case 1:
            pArg2->n00 = 1;
            pArg3->n00 = pLocal7->n2E;
            if (!UnitGetType((UNIT*)pArg1))
            {
                pArg4->n00 = sub_00000001409D7840(nLocal1, pArg4->n00, pArg3->n00);
            }
            else
            {
                if (UnitGetType((UNIT*)pArg1) == 1)
                {
                    pArg4->n00 = sub_0000000140ADD780(nLocal1, pArg4->n00, pArg3->n00);
                }
            }
            return;
        case 2:
        {
            pArg2->n00 = 0;
            pArg3->n00 = pLocal7->n2E;
            if (UnitGetType((UNIT*)pArg1) == 1)
            {
                int nLocal8 = pArg3->n00;
                int nLocal9 = pArg4->n00;
                int nLocal10 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xE89);
                pArg4->n00 = sub_0000000140ADD730(nLocal10, nLocal9, nLocal8);
            }
            return;
        }
        }
        continue;
    }
}
