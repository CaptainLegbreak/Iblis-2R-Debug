// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140AC97F0_1;
struct Object_140A8CB10;
struct Object_140A8CB10_1;
struct Object_140A8CB10_2;
struct Object_140A8CB10_3;
struct Object_140A8CB10_1
{
    long long _unk0x00[128];
};
struct Object_140A8CB10
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x17];
    Object_140A8CB10_1 a538[1];
};
struct Object_140A8CB10_2
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_140A8CB10_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x14];
    int n1C;                            // 0x1C
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AC8AA0(void*);   // 0x0000000140AC8AA0
void* sub_0000000140AC97F0(Object_140AC97F0_1*);   // 0x0000000140AC97F0

// 0x0000000140A8CB10
void* sub_0000000140A8CB10(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140A8CB10* pLocal1 = (Object_140A8CB10*)DataTablesGetInstance(nArg1);
    void* pLocal2 = 0;
    if (nArg3 >= 256)
    {
        return 0;
    }
    int nLocal3;
    if (nArg2)
    {
        nLocal3 = 100;
    }
    else
    {
        nLocal3 = 0;
    }
    unsigned short nLocal4 = *(unsigned short*)((char*)&nLocal3 + 0);
    int nLocal5 = nArg2 != 0;
    int nLocal6 = ((int*)(&pLocal1->a538[nLocal5]))[nArg3];
    if (nLocal6 < 0)
    {
        return 0;
    }
    void* pLocal7 = &pLocal1->n520;
    Object_140A8CB10_2* pLocal8 = (Object_140A8CB10_2*)sub_0000000140AC8AA0(pLocal7);
    void* pLocal9 = sub_0000000140AC97F0((Object_140AC97F0_1*)pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_140A8CB10_2*)(&pLocal8->n150))
    {
        Object_140A8CB10_3* pLocal10 = (Object_140A8CB10_3*)pLocal8;
        if (pLocal10->n04 == nArg3 && pLocal10->n00 == nLocal4)
        {
            if (!pLocal2)
            {
                pLocal2 = pLocal10;
            }
            else
            {
                if (pLocal10->n1C <= nArg4)
                {
                    pLocal2 = pLocal10;
                }
                else
                {
                    break;
                }
            }
        }
    }
    return pLocal2;
}
