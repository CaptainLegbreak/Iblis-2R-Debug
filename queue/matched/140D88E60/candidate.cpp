// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D88E60;
struct Object_140D88E60
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};

void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300

// 0x0000000140D88E60
unsigned short PLAYERLIST_GetFlags(void* pArg1, void* pArg2)
{
    Object_140D88E60* pLocal1 = (Object_140D88E60*)sub_0000000140D89300(pArg1, pArg2);
    if (pArg1 == pArg2)
    {
        return 0;
    }
    if (pLocal1)
    {
        return (unsigned short)pLocal1->n04;
    }
    return 0;
}
