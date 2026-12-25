// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void MONSTER_DeleteEvents(void*, void*);   // 0x0000000140E03F00

// 0x0000000140C91520
void LEVEL_DeleteMonsterEvents(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg2);
    while (pLocal1)
    {
        switch (UnitGetType((UNIT*)pLocal1))
        {
        case 1:
            MONSTER_DeleteEvents(pArg1, pLocal1);
        }
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}
