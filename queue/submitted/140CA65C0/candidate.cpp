// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B890;
struct Object_14090B9F0;
struct ROOM;
struct Object_140CA65C0;
struct Object_140CA65C0_1;
struct Object_140CA65C0_2;
struct Object_140CA65C0_3;
struct Object_140CA65C0_4;
struct Object_140CA65C0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x8];
};
struct Object_140CA65C0_1
{
    long long _unk0x00[9];
};
struct Object_140CA65C0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140CA65C0_3
{
    int n00;                            // 0x00
};
struct Object_140CA65C0_4
{
    int n00;                            // 0x00
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
int sub_0000000143EAE470(void*);   // 0x0000000143EAE470
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CA65C0
int MONSTERSPAWN_FindFloorPosition(void* pArg1, void* pArg2, Object_140CA65C0_3* pArg3, Object_140CA65C0_4* pArg4)
{
    int nLocal2;
    void* pLocal1 = DungeonGetRoomFloorTiles((Object_14090B890*)pArg2, &nLocal2);
    if (!pLocal1)
    {
        return 0;
    }
    if (!nLocal2)
    {
        return 0;
    }
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_000000014090DF90((ROOM*)pArg2);
    int nLocal5 = sub_0000000140491100(pLocal4, nLocal3);
    if (!nLocal5)
    {
        ++nLocal5;
    }
    Object_140CA65C0 tLocal6;
    sub_000000014090B9F0((Object_14090B9F0*)pArg2, &tLocal6);
    int nLocal7 = nLocal5;
    for (; nLocal7 != nLocal5 - 1; nLocal7 = (unsigned int)(nLocal7 + 1) % (unsigned int)nLocal2)
    {
        Object_140CA65C0_2* pLocal8 = (Object_140CA65C0_2*)(&((Object_140CA65C0_1*)pLocal1)[nLocal7]);
        if (!pLocal8->p20)
        {
            continue;
        }
        int nLocal9 = sub_0000000143EAE470(pLocal8->p20);
        if (!(nLocal9 & 2))
        {
            continue;
        }
        int nLocal10 = (pLocal8->n08 + tLocal6.n10) * 5 + 3;
        int nLocal11 = (pLocal8->n0C + tLocal6.n14) * 5 + 3;
        if (COLLISION_CheckMask((ROOM*)pArg2, nLocal10, nLocal11, 256))
        {
            continue;
        }
        int nLocal12 = 0;
        for (; nLocal12 < 4; ++nLocal12)
        {
            if (!(unsigned short)sub_0000000140A355A0(pArg2, nLocal10 + ((int*)((void**)(void*)"" + nLocal12))[0], nLocal11 + ((int*)((void**)(void*)"" + nLocal12))[1], 2, 0x1C09))
            {
                pArg3->n00 = nLocal10;
                pArg4->n00 = nLocal11;
                return 1;
            }
        }
    }
    return 0;
}
