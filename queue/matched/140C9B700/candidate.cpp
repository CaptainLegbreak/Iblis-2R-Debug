// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9B700;
struct Object_140C9B700_1;
struct Object_140C9B700_2;
struct Object_140C9B700
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_140C9B700_1
{
    char _unk0x00[0x10];
    Object_140C9B700* p10;              // 0x10
};
struct Object_140C9B700_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x8];
};

void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0

// 0x0000000140C9B700
void sub_0000000140C9B700(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140C9B700_1* pLocal1 = (Object_140C9B700_1*)pArg1;
    pLocal1->p10->n2C = nArg3;
    pLocal1->p10->n30 = nArg4;
    Object_140C9B700_2 tLocal2;
    DUNGEON_GetRoomCoordinates(pArg2, &tLocal2);
    pLocal1->p10->n24 = tLocal2.n10;
    pLocal1->p10->n28 = tLocal2.n14;
}
