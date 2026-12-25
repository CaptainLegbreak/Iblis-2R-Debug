// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BE40A0;
struct Object_140BE40A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

int PLAYERLIST_CheckFlag(void*, void*, int);   // 0x0000000140D88E00

// 0x0000000140BE40A0
void PLAYER_CheckHostilityCallback(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BE40A0* pLocal1 = (Object_140BE40A0*)pArg3;
    if (PLAYERLIST_CheckFlag(pLocal1->p08, pArg2, 8))
    {
        pLocal1->n00 = 1;
    }
}
