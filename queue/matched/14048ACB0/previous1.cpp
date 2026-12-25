// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039E720();   // 0x000000014039E720
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void* sub_0000000140A366E0(void*, void*, int, int, int, int);   // 0x0000000140A366E0

// 0x000000014048ACB0
void* sub_000000014048ACB0(UNIT* pArg1, int* pArg2, int* pArg3)
{
    int nLocal1;
    int nLocal2;
    if (pArg1)
    {
        nLocal2 = UNITS_GetXPosition(pArg1);
        nLocal1 = UNITS_GetYPosition(pArg1);
    }
    else
    {
        nLocal2 = *pArg2;
        nLocal1 = *pArg3;
    }
    ROOM* pLocal3 = (ROOM*)sub_000000014039E720();
    if (!pLocal3)
        return pArg1;
    if (COLLISION_CheckMask(pLocal3, nLocal2, nLocal1, 1))
    {
        pLocal3 = (ROOM*)sub_0000000140A366E0(pLocal3, &nLocal2, 1, 1, 0, 7);
        if (pLocal3)
        {
            *pArg2 = nLocal2;
            *pArg3 = nLocal1;
            return nullptr;
        }
    }
    return pArg1;
}
