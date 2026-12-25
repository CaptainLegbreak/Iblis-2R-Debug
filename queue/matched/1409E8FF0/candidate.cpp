// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8FF0;
struct Object_1409E8FF0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    short n12;                              // 0x12
};

void DUNGEON_ClientToGameCoords(void*, void*);   // 0x00000001409D1450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409E8FF0
void sub_00000001409E8FF0(Object_1409E8FF0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    Object_1409E8FF0* pLocal1 = pArg1;
    DUNGEON_ClientToGameCoords(&nArg2, &nArg3);
    nArg2 = (int)nArg2 >> 11;
    nArg3 = (int)nArg3 >> 11;
    pLocal1->n10 = (short)nArg2;
    pLocal1->n12 = (short)nArg3;
}
