// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102D520;
struct ROOM;
struct UNIT;
struct Object_14102D520
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void* sub_000000014090B2D0(void*, void*);   // 0x000000014090B2D0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A426B0(void*);   // 0x0000000140A426B0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
void* sub_000000014102D180(void*, int, int);   // 0x000000014102D180
unsigned long long sub_000000014102D6B0(void*, UNIT*);   // 0x000000014102D6B0
// iblis: differs eight bytes of the result are used here

// 0x000000014102D520
void* sub_000000014102D520(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == 4)
    {
        switch (sub_0000000140A426B0(pArg2))
        {
        case 0:
            return (void*)"gold/gold_small";
            break;
        case 1:
            return (void*)"gold/gold_medium";
            break;
        case 2:
            return (void*)"gold/gold_large";
            break;
        case 3:
            return (void*)"gold/gold_xlarge";
        }
        void* pLocal1 = (void*)sub_000000014102D6B0(pArg1, pArg2);
        if (pLocal1)
            return pLocal1;
    }
    else if (nArg3 == 5)
    {
        ROOM* pLocal2 = UnitGetRoom(pArg2);
        Object_14102D520* pLocal3 = (Object_14102D520*)sub_000000014090B2D0(pLocal2, pArg2);
        return sub_000000014102D180(pArg1, nArg3, pLocal3->n28);
    }
    else if (nArg3 == 1)
    {
        if (nArg4 == 735 && !MonsterUniqueTestFlag(pArg2, 2))
            return sub_000000014102D180(pArg1, nArg3, 391);
        else if (nArg4 == 736 && !MonsterUniqueTestFlag(pArg2, 2))
            return sub_000000014102D180(pArg1, nArg3, 9);
    }
    return sub_000000014102D180(pArg1, nArg3, nArg4);
}
