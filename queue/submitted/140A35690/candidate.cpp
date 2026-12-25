// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A35690;
struct ROOM;
struct Object_140A35690
{
    char _unk0x00[0x10];
};

unsigned short COLLISION_GetNearbyMaskedCell(ROOM*, int, int, int);   // 0x0000000140A39E00
void sub_0000000140A3ABE0(void*, void*, int);   // 0x0000000140A3ABE0
void sub_0000000140A3B180(void*, int, int, int, int);   // 0x0000000140A3B180

// 0x0000000140A35690
void COLLISION_CheckMaskWithSizeXY(ROOM* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 <= 1 && nArg5 <= 1)
    {
        COLLISION_GetNearbyMaskedCell(pArg1, nArg2, nArg3, nArg6);
        return;
    }
    else
    {
        Object_140A35690 tLocal1;
        sub_0000000140A3B180(&tLocal1, nArg2, nArg3, nArg4, nArg5);
        sub_0000000140A3ABE0(pArg1, &tLocal1, nArg6);
    }
}
