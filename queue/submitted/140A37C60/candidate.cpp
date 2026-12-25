// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090B810;
struct Object_14090B890;
struct Object_14090B940;
struct Object_14090B9F0;
struct Object_14090BA80;
struct Object_14090D950;
struct Object_140A39AA0;
struct Object_140A39AA0_1;
struct Object_140A39AA0_2;
struct Object_140A37C60;
struct Object_140A37C60_1;
struct Object_140A37C60_2;
struct Object_140A37C60
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_140A37C60_1
{
    long long _unk0x00[4];
};
struct Object_140A37C60_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
};

extern int g_0000000149E9203C;   // 0x0000000149E9203C
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014090B810(Object_14090B810*, int*);   // 0x000000014090B810
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* sub_000000014090B940(Object_14090B940*, int*);   // 0x000000014090B940
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090D900(void*);   // 0x000000014090D900
void sub_000000014090D950(Object_14090D950*, void*);   // 0x000000014090D950
void sub_0000000140A39AA0(Object_140A39AA0_2*, Object_140A39AA0_1*, Object_140A39AA0*, int, int);   // 0x0000000140A39AA0
void* sub_0000000140A3DB40(void*, void*);   // 0x0000000140A3DB40
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A37C60
void sub_0000000140A37C60(void* hRoomCenter)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(hRoomCenter, "hRoomCenter");
    if (!hRoomCenter)
    {
        return;
    }
    Object_140A37C60 tLocal1;
    sub_000000014090B9F0((Object_14090B9F0*)hRoomCenter, &tLocal1);
    int nLocal2 = tLocal1.n08 * tLocal1.n0C;
    int nLocal3 = tLocal1.n0C;
    void* pLocal4 = (void*)((long long)nLocal2 * 2 + ((long long)nLocal3 << 2) + 48);
    void* pLocal5 = sub_0000000141A00380();
    Object_140A37C60_2* pLocal6 = (Object_140A37C60_2*)sub_0000000140A3DB40(pLocal5, pLocal4);
    sub_00000001403361E0(pLocal6, pLocal4);
    *(Object_140A37C60_1*)pLocal6 = *(Object_140A37C60_1*)(&tLocal1);
    sub_000000014090D950((Object_14090D950*)hRoomCenter, pLocal6);
    pLocal6->p20 = &pLocal6->n30;
    int nLocal8;
    void* pLocal7;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)hRoomCenter, &pLocal7, &nLocal8);
    int nLocal9 = 0;
    for (; nLocal9 < nLocal8; ++nLocal9)
    {
        void* pLocal10 = sub_000000014090D900((void*)((long long*)pLocal7)[nLocal9]);
        int nLocal12;
        void* pLocal11 = DungeonGetRoomFloorTiles((Object_14090B890*)((long long*)pLocal7)[nLocal9], &nLocal12);
        sub_0000000140A39AA0((Object_140A39AA0_2*)pLocal6, (Object_140A39AA0_1*)pLocal10, (Object_140A39AA0*)pLocal11, nLocal12, 0);
        pLocal11 = sub_000000014090B810((Object_14090B810*)((long long*)pLocal7)[nLocal9], &nLocal12);
        sub_0000000140A39AA0((Object_140A39AA0_2*)pLocal6, (Object_140A39AA0_1*)pLocal10, (Object_140A39AA0*)pLocal11, nLocal12, 0);
        pLocal11 = sub_000000014090B940((Object_14090B940*)((long long*)pLocal7)[nLocal9], &nLocal12);
        sub_0000000140A39AA0((Object_140A39AA0_2*)pLocal6, (Object_140A39AA0_1*)pLocal10, (Object_140A39AA0*)pLocal11, nLocal12, 0);
    }
    pLocal6->n28 = (int)((long long)nLocal2 << 1);
    g_0000000149E9203C += pLocal6->n28;
}
