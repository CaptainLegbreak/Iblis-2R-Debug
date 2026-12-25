// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140420460;
struct UNIT;
struct Object_1409D32C0;
struct Object_1409D32C0_1;
struct Object_1409D32C0_2;
struct Object_1409D32C0
{
    char _unk0x00[0x4C8];
    unsigned char n4C8;                 // 0x4C8
};
struct Object_1409D32C0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1409D32C0_2
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};

void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void* begin(void*);   // 0x000000014070C780
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D32C0
int sub_00000001409D32C0(void* pArg1)
{
    int nLocal1 = 0;
    Object_1409D32C0* pLocal2 = (Object_1409D32C0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    void* pLocal3 = &pLocal2->n4C8;
    Object_1409D32C0_1* pLocal4 = (Object_1409D32C0_1*)begin(pLocal3);
    void* pLocal5 = sub_0000000140420460((Object_140420460*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1409D32C0_1*)(&pLocal4->n02))
    {
        short nLocal6 = (short)pLocal4->n00;
        if (StatsGetState((UNIT*)pArg1, nLocal6))
        {
            Object_1409D32C0_2* pLocal7 = (Object_1409D32C0_2*)sub_000000014070C680(UnitGetGameVersion((UNIT const*)pArg1), nLocal6);
            nLocal1 = pLocal7->n40;
            break;
        }
    }
    return nLocal1;
}
