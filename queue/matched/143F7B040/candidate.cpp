// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384160;
struct Object_14069E520;
struct Object_1409F4B40;
struct Object_1415D8460_1;
struct UNIT;
struct Object_143F7B040;
struct Object_143F7B040_1;
struct Object_143F7B040_2;
struct Object_143F7B040_3;
struct Object_143F7B040_4;
struct Object_143F7B040_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F7B040
{
    long long _unk0x00[2];
};
struct Object_143F7B040_1
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_143F7B040_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F7B040_3
{
    void* _unk0x00[2];
};
struct Object_143F7B040_4
{
    long long _unk0x00[5];
};
struct Object_143F7B040_5
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409D28E0(void*);   // 0x00000001409D28E0
int sub_00000001409D2B10(void*);   // 0x00000001409D2B10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UNITS_GetDefense(void*);   // 0x00000001409FCBF0
int sub_0000000140A6F0A0(void*, UNIT**);   // 0x0000000140A6F0A0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
Object_143F7B040 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000143F7B040
void sub_0000000143F7B040(Object_143F7B040_1* pArg1, void* pArg2)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 31, 0);
    void* pLocal2 = sub_00000001406994F0(pArg1, (void*)"ArmorClass");
    *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = *(Object_143F7B040*)(&pArg1->n168);
    if (GetRenderingToHD() && UnitGetMode((UNIT const*)pArg2) == 3)
    {
        Object_143F7B040_3 tLocal3;
        from_c_str((Object_140384160*)(&tLocal3), StrGetStringByKey(Object_140384160((void*)"CharacterSheetBlankValue")));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal3);
        *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = sub_00000001416D5F80(1, 5);
        return;
    }
    nLocal1 = UNITS_GetDefense(pArg2);
    if (sub_00000001409D28E0(pArg2))
    {
        *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = sub_00000001416D5F80(3, 5);
    }
    void* pLocal4 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp", 430);
    if (pLocal4 && sub_0000000140A6F0A0(pLocal4, 0) && StatsGetState_1409D1C80(pArg2, 101))
    {
        *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = sub_00000001416D5F80(3, 5);
    }
    if (sub_00000001409D2B10(pArg2))
    {
        *(Object_143F7B040*)(&((Object_143F7B040_2*)sub_000000014069E520((Object_14069E520*)pLocal2))->n08) = sub_00000001416D5F80(1, 5);
    }
    Object_143F7B040_4 tLocal6;
    void* pLocal5 = sub_000000014376F6D0(&tLocal6, nLocal1);
    Object_143F7B040_5 tLocal7;
    ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal7);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal6));
}
