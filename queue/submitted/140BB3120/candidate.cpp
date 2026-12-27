// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140BAD3B0_1;
struct D2GameStrc;
struct ROOM;
struct Object_140BB3120;
struct Object_140BB3120
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409FC8D0(UNIT*, void*);   // 0x00000001409FC8D0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140A828D0(unsigned char, unsigned int);   // 0x0000000140A828D0
void sub_0000000140BAD3B0(ROOM*, Object_140BAD3B0_1*, int, int, ROOM**);   // 0x0000000140BAD3B0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB3120
int sub_0000000140BB3120(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    Object_140BB3120 tLocal2;
    tLocal2.n00 = g_0000000149E9D6F8;
    tLocal2.n04 = g_0000000149E9D6FC;
    void* pLocal3;
    if (pLocal1 == COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, g_0000000149E9D6F8, g_0000000149E9D6FC))
    {
        pLocal3 = pLocal1;
    }
    else
    {
        sub_0000000140BAD3B0((ROOM*)pLocal1, (Object_140BAD3B0_1*)(&tLocal2), 5, 0x3F11, (ROOM**)(&pLocal3));
    }
    if (!pLocal3)
    {
        return 0;
    }
    sub_0000000140BAD3B0((ROOM*)pLocal3, (Object_140BAD3B0_1*)(&tLocal2), 5, 0x3F11, (ROOM**)(&pLocal3));
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal5 = nLocal4;
    if (nLocal5 == 5)
    {
        nLocal5 = 3;
    }
    else
    {
        if (nLocal5 == 4)
        {
            nLocal5 = 2;
        }
        else
        {
            if (nLocal5 == 16)
            {
                nLocal5 = 18;
            }
        }
    }
    if (nLocal5 < 1)
    {
        nLocal5 = 1;
    }
    if (nLocal5 > 23)
    {
        nLocal5 = 23;
    }
    void* pLocal6 = sub_0000000140C98E50(2, 86, tLocal2.n00, tLocal2.n04, (D2GameStrc*)pArg1, pLocal3, 1, 0, 0, 0);
    if (pLocal6)
    {
        UnitSetObjectInteractType((UNIT*)pLocal6, *(unsigned char*)((char*)&nLocal5 + 0));
        sub_00000001409FC8D0((UNIT*)pLocal6, sub_0000000140A828D0(pArg1->gameVersion, nLocal5));
        return 1;
    }
    else
    {
        return 0;
    }
    return 0;
}
