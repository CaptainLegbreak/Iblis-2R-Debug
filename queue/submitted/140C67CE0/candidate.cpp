// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2InventoryStrc;
struct Object_140A6A200;
struct Object_140A6CA10;
struct Object_140A6D450;
struct Object_140C67940;
struct Object_140C6B930;
struct Object_140C72F50;
struct Object_140C72F50_1;
struct Object_140C72FF0;
struct Object_140C73060;
struct Object_140C75030;
struct UNIT;
struct Object_140C67CE0;
struct Object_140C67CE0_1;
struct Object_140C67CE0_2;
struct Object_140C67CE0_3;
struct Object_140C67CE0_4;
struct Object_140C67CE0
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};
struct Object_140C67CE0_1
{
    long long _unk0x00[2322];
};
struct Object_140C67CE0_2
{
    void* _unk0x00[2322];
};
struct Object_140C67CE0_3
{
    void* _unk0x00[2];
};
struct Object_140C67CE0_4
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145D23984;   // 0x0000000145D23984
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
// iblis: differs the object is seen here through a placeholder type of this unit
void* INVENTORYGetHandItem(Object_140A6D450*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140BCBCC0(void*, void*, void*, void*, int);   // 0x0000000140BCBCC0
void* sub_0000000140C67940(Object_140C67940*, UNIT*, Object_140A6CA10*, void*, void**, long long);   // 0x0000000140C67940
bool sub_0000000140C682F0(Object_140C6B930*, UNIT*, Object_140A6A200*, unsigned char);   // 0x0000000140C682F0
bool sub_0000000140C68E20(void*, void*, unsigned char);   // 0x0000000140C68E20
void* sub_0000000140C72F50(Object_140C72F50*, Object_140C72F50_1*);   // 0x0000000140C72F50
void* sub_0000000140C72FF0(Object_140C72FF0*, void*);   // 0x0000000140C72FF0
void* sub_0000000140C73060(Object_140C73060*, unsigned char);   // 0x0000000140C73060
void sub_0000000140C730E0(void*);   // 0x0000000140C730E0
void* sub_0000000140C75030(Object_140C75030*);   // 0x0000000140C75030
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C67CE0
void* sub_0000000140C67CE0(void* pArg1, void* pArg2, void* pArg3, Object_140C67CE0* pArg4, void* pArg5, long long nArg6)
{
    if (!pArg2 || !pArg3 || !pArg4 || ((UnitGetType((UNIT*)pArg2) || StatsGetState((UNIT*)pArg2, 186)) && pArg4->n106 == (E8)1))
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Make inventory layout failed: owner: %u, inventory: %u, game: %u", pArg2 != 0, pArg3 != 0, pArg4 != 0);
        sub_0000000140C73060((Object_140C73060*)pArg1, g_0000000145D23984);
        return pArg1;
    }
    Object_140C67CE0_2 tLocal2;
    Object_140C67CE0_1 tLocal1;
    sub_0000000140C72FF0((Object_140C72FF0*)(&tLocal1), sub_0000000140C67940((Object_140C67940*)(&tLocal2), (UNIT*)pArg2, (Object_140A6CA10*)pArg3, pArg4, (void**)pArg5, nArg6));
    void* pLocal3 = INVENTORYGetHandItem((Object_140A6D450*)pArg3);
    if (pLocal3)
    {
        void* pLocal4 = sub_0000000140C75030((Object_140C75030*)(&tLocal1));
        Object_140C67CE0_3 tLocal6;
        void* pLocal5 = sub_0000000140A6A180(&tLocal6, pLocal3);
        if (!sub_0000000140C682F0((Object_140C6B930*)pLocal4, (UNIT*)pLocal3, (Object_140A6A200*)pLocal5, 1))
        {
            char aLocal7[2048];
            sub_0000000140BCBCC0(pArg4, pLocal3, pArg2, aLocal7, 0x800);
            LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory hand item not consistent %s", aLocal7);
            sub_0000000140C73060((Object_140C73060*)pArg1, g_0000000145D23984);
            sub_0000000140C730E0(&tLocal1);
            return pArg1;
        }
    }
    void* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg3);
    for (; pLocal8; pLocal8 = sub_0000000140A72320((UNIT*)pLocal8))
    {
        void* pLocal9 = sub_0000000140C75030((Object_140C75030*)(&tLocal1));
        Object_140C67CE0_4 tLocal11;
        void* pLocal10 = sub_0000000140A6A180(&tLocal11, pLocal8);
        if (!sub_0000000140C682F0((Object_140C6B930*)pLocal9, (UNIT*)pLocal8, (Object_140A6A200*)pLocal10, 1))
        {
            char aLocal12[2048];
            sub_0000000140BCBCC0(pArg4, pLocal8, pArg2, aLocal12, 0x800);
            LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory list item not consistent %s", aLocal12);
            sub_0000000140C73060((Object_140C73060*)pArg1, g_0000000145D23984);
            sub_0000000140C730E0(&tLocal1);
            return pArg1;
        }
    }
    void* pLocal13 = sub_0000000140C75030((Object_140C75030*)(&tLocal1));
    void* pLocal14 = sub_0000000140C75030((Object_140C75030*)(&tLocal1));
    if (!sub_0000000140C68E20(pLocal13, pLocal14, 0))
    {
        sub_0000000140C73060((Object_140C73060*)pArg1, g_0000000145D23984);
        sub_0000000140C730E0(&tLocal1);
        return pArg1;
    }
    sub_0000000140C72F50((Object_140C72F50*)pArg1, (Object_140C72F50_1*)(&tLocal1));
    sub_0000000140C730E0(&tLocal1);
    return pArg1;
}
