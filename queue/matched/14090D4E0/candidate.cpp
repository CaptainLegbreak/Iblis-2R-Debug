// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090D4E0;
struct Object_14090D4E0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

int sub_00000001409A63B0(unsigned char, void*, int);   // 0x00000001409A63B0

// 0x000000014090D4E0
int DUNGEON_GetNumberOfPopulatedRoomsInLevel(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_14090D4E0* pLocal1 = (Object_14090D4E0*)pArg2;
    return sub_00000001409A63B0(nArg1, pLocal1->p70, nArg3);
}
