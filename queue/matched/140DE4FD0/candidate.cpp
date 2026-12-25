// Gives a unit a pet type, or takes it out of its owner's pets when there is none.
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int sub_0000000140D78400(UNIT* hUnit, int nPetType, unsigned char bAdd);   // 0x0000000140D78400
int sub_0000000140D78350_GetPetTotal(UNIT*);   // 0x0000000140D78350

// 0x0000000140DE4FD0
void sub_0000000140DE4FD0(D2GameStrc* ptGame, UNIT* hUnit, int nPetType)
{
    if (nPetType > 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
    {
        const unsigned char bAdd = 1;
        sub_0000000140D78400(hUnit, nPetType, bAdd);
        return;
    }
    else
    {
        sub_0000000140D78350_GetPetTotal(hUnit);
    }
}
