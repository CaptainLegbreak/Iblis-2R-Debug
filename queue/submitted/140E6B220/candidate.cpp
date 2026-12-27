// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct D2SeedStrc;
struct D2GameStrc;
struct Object_140E6B220_1;
struct Object_140E6B220_2;
struct UNIT;
struct Object_140E6B220_2
{
    void* _unk0x00[4];
};
struct Object_140E6B220_1
{
    void* _unk0x00[4];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0xA4];
    int anA4[1];                            // 0xA4
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* DesecrateGetManualZoneForZoneGroup(int, void*, void*, void*);   // 0x0000000140A0CFA0
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C90050(void*);   // 0x0000000140C90050
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C900A0(void*, void*, unsigned char);   // 0x0000000140C900A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CCBC20(void*);   // 0x0000000140CCBC20
void sub_0000000140E6AF40(void*, void*, void*);   // 0x0000000140E6AF40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E6E7F0(void*);   // 0x0000000140E6E7F0
void* sub_0000000140E6E840(void*);   // 0x0000000140E6E840
void sub_0000000140E6E8D0(void*);   // 0x0000000140E6E8D0
void sub_0000000140E6E8F0(void*);   // 0x0000000140E6E8F0

// 0x0000000140E6B220
bool sub_0000000140E6B220(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 650);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (!pLocal3)
        return false;
    int nLocal4 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, pLocal3->anA4[0]);
    if (nLocal4 == 0)
        return false;
    if (!sub_0000000140C90050(pArg1))
        return false;
    Object_140E6B220_1 tLocal5;
    sub_0000000140E6E7F0(&tLocal5);
    Object_140E6B220_2 tLocal6;
    sub_0000000140E6E840(&tLocal6);
    sub_0000000140E6AF40(pArg1, &tLocal5, &tLocal6);
    void* pLocal7 = DesecrateGetManualZoneForZoneGroup(nLocal4, UNITS_GetSeed(pArg2), &tLocal5, &tLocal6);
    if (!pLocal7)
    {
        bool bLocal8 = false;
        sub_0000000140E6E8F0(&tLocal6);
        sub_0000000140E6E8D0(&tLocal5);
        return bLocal8;
    }
    sub_0000000140C900A0(pArg1, pLocal7, 2);
    sub_0000000140CCBC20(pArg1);
    bool bLocal9 = true;
    sub_0000000140E6E8F0(&tLocal6);
    sub_0000000140E6E8D0(&tLocal5);
    return bLocal9;
}
