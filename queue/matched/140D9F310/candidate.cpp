// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140E0E2E0(D2GameStrc*, void*, void*);   // 0x0000000140E0E2E0
void sub_0000000140E0E3E0(void*, void*, void*);   // 0x0000000140E0E3E0
void sub_0000000140E0E500(void*, void*, void*);   // 0x0000000140E0E500

// 0x0000000140D9F310
void sub_0000000140D9F310(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    if (UnitGetType(pArg2) == 2)
    {
        switch (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xDB1))
        {
        case 543:
            sub_0000000140E0E2E0(pArg1, pArg2, pArg3);
            break;
        case 459:
            sub_0000000140E0E3E0(pArg1, pArg2, pArg3);
            break;
        case 461:
            sub_0000000140E0E500(pArg1, pArg2, pArg3);
        }
    }
}
