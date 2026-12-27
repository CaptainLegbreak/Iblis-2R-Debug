// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140C9E8B0_2;
struct UNIT
{
    char _unk0x00[0x124];
    int dwFlags;                        // 0x124
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140C9E8B0_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
    int n40;                            // 0x40
    char _unk0x44[0x8C];
};

extern int gbPlaceMonsters;   // 0x00000001499C32B0
int RoomGetLevelID(void*);   // 0x000000014090C630
int D2GAME_InitItemStats(void*, void*, void*, int);   // 0x0000000140C05510
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9F0D0(unsigned char, void*, int);   // 0x0000000140C9F0D0
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D8F920(void*, void*, int, int, int, int);   // 0x0000000140D8F920
// iblis: differs the caller takes 8 bytes
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C9E8B0
void* SUNIT_CreatePresetUnit(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, void*, unsigned short nArg9)
{
    UNIT* pLocal1 = 0;
    switch (nArg3)
    {
    case 1:
    {
        pLocal1 = (UNIT*)sub_0000000140D8B680(pArg1, pArg2, nArg4, nArg5, nArg6, nArg7, nArg9);
        if (pLocal1)
        {
            pLocal1->dwFlags |= 0x3000000;
        }
        else
        {
            if (gbPlaceMonsters)
            {
                switch (nArg4)
                {
                case 149:
                case 412:
                case 438:
                case 439:
                case 440:
                case 441:
                case 442:
                    break;
                default:
                    sub_0000000141969E50((void*)"Preset monster could not be added : C: %i, X: %i, Y: %i, M: %i\n", nArg4, nArg5, nArg6, nArg7);
                }
            }
        }
        return pLocal1;
    }
    case 2:
    {
        if (nArg4 >= 574 && nArg4 <= 582)
        {
            pLocal1 = (UNIT*)sub_0000000140D8F920(pArg1, pArg2, nArg4, nArg5, nArg6, nArg7);
            if (pLocal1)
            {
                pLocal1->dwFlags |= 0x3000000;
            }
            else
            {
                sub_0000000140C9F0D0(pArg1->gameVersion, (void*)"ObjectPlaceSpecial", nArg4);
            }
            return pLocal1;
        }
        else
        {
            if (nArg4 == 573)
            {
                LogWrite("SUnit", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x562, " Invalid data from preset file");
                DebugTrace(" could not place object due to invalid preset data\n");
                return 0;
            }
        }
    }
    default:
    {
        pLocal1 = (UNIT*)sub_0000000140C98E50(nArg3, nArg4, nArg5, nArg6, (D2GameStrc*)pArg1, pArg2, 1, nArg7, 0, 0);
        if (nArg3 == 4 && pLocal1)
        {
                Object_140C9E8B0_2 tLocal2;
            memset(&tLocal2, 0, 200);
            tLocal2.n40 = 2;
            tLocal2.n18 = RoomGetLevelID((ROOM*)pArg2);
            if (!D2GAME_InitItemStats(pArg1, &pLocal1, &tLocal2, 1))
            {
                sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal1);
                return 0;
            }
        }
        if (pLocal1)
        {
            pLocal1->dwFlags |= 0x3000000;
        }
        return pLocal1;
    }
    }
}
