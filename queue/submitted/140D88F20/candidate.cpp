// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D88F20;
struct Object_140D88F20
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};

void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300

// 0x0000000140D88F20
unsigned short PLAYERLIST_GetPartyState(void* pArg1, void* pArg2)
{
    Object_140D88F20* pLocal1 = (Object_140D88F20*)sub_0000000140D89300(pArg1, pArg2);
    if (pArg1 == pArg2)
    {
        return 1;
    }
    if (pLocal1)
    {
        return (unsigned short)pLocal1->n10;
    }
    return 0;
}
