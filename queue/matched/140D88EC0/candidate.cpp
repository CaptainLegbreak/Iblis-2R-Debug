// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D88EC0;
struct Object_140D88EC0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300

// 0x0000000140D88EC0
void PLAYERLIST_SetPartyState(void* pArg1, void* pArg2, int nArg3)
{
    Object_140D88EC0* pLocal1 = (Object_140D88EC0*)sub_0000000140D89300(pArg1, pArg2);
    if (pArg1 == pArg2)
    {
        return;
    }
    if (pLocal1)
    {
        pLocal1->n10 = nArg3;
    }
}
