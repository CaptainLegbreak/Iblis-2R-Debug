// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20

// 0x0000000140C914B0
void LEVEL_UpdateMonsterAiCallbacks(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg2);
    while (pLocal1)
    {
        switch (UnitGetType((UNIT*)pLocal1))
        {
        case 1:
            sub_0000000140E03D20((D2GameStrc*)pArg1, (UNIT*)pLocal1, 0);
        }
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}
