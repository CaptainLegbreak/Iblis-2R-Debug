// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct Object_14090BDD0;
struct ROOM;
struct UNIT;

int sub_000000014090BDD0(Object_14090BDD0*);   // 0x000000014090BDD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
int sub_0000000140E90570(D2AiControlStrc*, unsigned short);   // 0x0000000140E90570
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F0AA50(int);   // 0x0000000140F0AA50

// 0x0000000140F026A0
unsigned char sub_0000000140F026A0(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char* pArg7, unsigned char* pArg8)
{
    *pArg7 = 0;
    *pArg8 = 0;
    if (nArg4)
        return 0;
    if (nArg3 <= sub_0000000140F0AA50(0))
        return 0;
    if (nArg5)
    {
        if (UnitGetType(pArg2) != 1 || !(nArg3 & sub_0000000140F0AA50(8)))
            return 0;
    }
    else if (!nArg6)
        return 0;
    *pArg7 = 1;
    *pArg8 = 1;
    if (sub_000000014090BDD0((Object_14090BDD0*)UnitGetRoom(pArg1)))
        return 0;
    else if (UnitGetType(pArg2) != 1 || sub_0000000140E90570((D2AiControlStrc*)CMNACCESS_GetMonsterUnk30(pArg2), 8))
        return 0;
    return 1;
}
