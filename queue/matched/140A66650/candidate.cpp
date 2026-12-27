// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A66650;
struct ROOM;
struct Object_140A66650
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    ROOM* p20;                              // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
    char _unk0x38[0x8];
    void* p40;                              // 0x40
    int n48;                                // 0x48
};

void sub_00000001409D15D0(void*, void*);   // 0x00000001409D15D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A66560(D2DynamicPathStrc*, ROOM*);   // 0x0000000140A66560
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A66650
void sub_0000000140A66650(Object_140A66650* pArg1, void* pArg2, void* pArg3)
{
    ROOM* pLocal1;
    if (pArg1->n48 & 0x40000 && !(pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pArg1->p20, (unsigned short)((unsigned int)(int)pArg2 >> 16), (unsigned short)((unsigned int)*(int*)((char*)&pArg2 + 4) >> 16))))
    {
        pArg1->n34 = 0;
        return;
    }
    pArg1->p00 = pArg2;
    int nLocal2 = (unsigned int)(int)pArg2 >> 11;
    int nLocal3 = (unsigned int)*(int*)((char*)&pArg2 + 4) >> 11;
    sub_00000001409D15D0(&nLocal2, &nLocal3);
    pArg1->n08 = nLocal2;
    pArg1->n0C = nLocal3;
    if (pArg1->p40 && pArg1->n48 & 1)
        sub_0000000140A66560((D2DynamicPathStrc*)pArg1, (ROOM*)pArg3);
}
