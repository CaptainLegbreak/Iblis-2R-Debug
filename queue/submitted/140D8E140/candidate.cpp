// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2SeedStrc;
struct Element_1403B01F0;
struct Object_14090DF90;
struct Object_140D8DF40;
struct Object_140D8DF40_1;
struct Object_140D8DF40_5;
struct Object_140D8E140;
struct Object_140D8E140_1;
struct Object_140D8E140_2;
struct Object_140D8E140_3;
struct Object_140D8E140_4;
struct Object_140D8E140_5;
struct Object_140D8E140
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
};
struct Object_140D8E140_4
{
    long long _unk0x00[1];
};
struct Object_140D8E140_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0xD1];
    Object_140D8E140_4 a1D8[1];
};
struct Object_140D8E140_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_140D8E140_3
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_140D8E140_5
{
    char _unk0x00[0x2C4];
    int n2C4;                           // 0x2C4
};

struct Vector_1403B01F0
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
};
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014090DF90(Object_14090DF90*);   // 0x000000014090DF90
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void sub_0000000140D8DF40(Object_140D8DF40_1*, void*, Object_140D8DF40_5*, Object_140D8DF40*);   // 0x0000000140D8DF40

// 0x0000000140D8E140
void sub_0000000140D8E140(Object_140D8E140_1* pArg1, void* pArg2, int nArg3, Object_140D8E140* pArg4)
{
    unsigned char nLocal1 = pArg4->n0D;
    if (nLocal1 >= (int)(long long)DataTablesGetNumActs(pArg1->n106))
    {
        return;
    }
    Object_140D8E140_3* pLocal2 = (Object_140D8E140_3*)DataTablesGetInstance(pArg1->n106);
    int nLocal3 = sub_0000000140491090((D2SeedStrc*)sub_000000014090DF90((Object_14090DF90*)pArg2), 100);
    void* pLocal4;
    if (nLocal3 < ((Object_140D8E140_2*)&((Vector_1403B01F0*)(pLocal4 = &pLocal2->n100))->operator[]((unsigned long long)(unsigned int)nLocal1))->n1C)
    {
        Object_140D8E140_5* pLocal5 = (Object_140D8E140_5*)sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->a1D8[0]), nArg3);
        void* pLocal6 = &pLocal2->n100;
        if (pLocal5->n2C4 >= ((Object_140D8E140_2*)&((Vector_1403B01F0*)pLocal6)->operator[]((unsigned long long)(unsigned int)nLocal1))->n20)
        {
            return;
        }
        sub_0000000140D8DF40((Object_140D8DF40_1*)pArg1, pArg2, (Object_140D8DF40_5*)pLocal5, (Object_140D8DF40*)pArg4);
    }
}
