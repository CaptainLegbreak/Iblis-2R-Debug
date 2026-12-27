// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2SeedStrc;
struct Element_1403B01F0;
struct ROOM;
struct D2LevelsTxt;
struct D2GameStrc;
struct Object_140D8E140_2;
struct Object_140D8E140_4;
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                 // 0x0D
};
struct Object_140D8E140_4
{
    long long _unk0x00[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0xD1];
    Object_140D8E140_4 a1D8[1];
};
struct Object_140D8E140_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct D2DataTablesStrc
{
    char _unk0x00[0x100];
    unsigned char tActs;                // 0x100
};
struct D2MonsterRegionStrc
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
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void sub_0000000140D8DF40(D2GameStrc*, void*, D2MonsterRegionStrc*, D2LevelsTxt*);   // 0x0000000140D8DF40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D8E140
void sub_0000000140D8E140(D2GameStrc* pArg1, void* pArg2, int nArg3, D2LevelsTxt* pArg4)
{
    unsigned char nLocal1 = pArg4->nAct;
    if (nLocal1 >= (int)(long long)DataTablesGetNumActs(pArg1->gameVersion))
    {
        return;
    }
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal3 = sub_0000000140491090((D2SeedStrc*)sub_000000014090DF90((ROOM*)pArg2), 100);
    void* pLocal4;
    if (nLocal3 < ((Object_140D8E140_2*)&((Vector_1403B01F0*)(pLocal4 = &pLocal2->tActs))->operator[]((unsigned long long)(unsigned int)nLocal1))->n1C)
    {
        D2MonsterRegionStrc* pLocal5 = (D2MonsterRegionStrc*)sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->a1D8[0]), nArg3);
        void* pLocal6 = &pLocal2->tActs;
        if (pLocal5->n2C4 >= ((Object_140D8E140_2*)&((Vector_1403B01F0*)pLocal6)->operator[]((unsigned long long)(unsigned int)nLocal1))->n20)
        {
            return;
        }
        sub_0000000140D8DF40((D2GameStrc*)pArg1, pArg2, (D2MonsterRegionStrc*)pLocal5, (D2LevelsTxt*)pArg4);
    }
}
