// The code of 0x0000000140EADC10 with other addresses and constants; the names are placeholders.
struct UNIT;
struct Object_140F294E0
{
    char _unk0x00[0x18];
    UNIT* p18;                          // 0x18
    unsigned char b20;              // 0x20
};

int sub_00000001409A26A0(UNIT* hUnit, UNIT* hOther);   // 0x00000001409A26A0

// 0x0000000140F294E0
void sub_0000000140F294E0(void* pGame, UNIT* hUnit, void* pData)
{
    Object_140F294E0* ptQuest = (Object_140F294E0*)pData;
    int nMaxDistance = 5;
    if (ptQuest->p18 && sub_00000001409A26A0(hUnit, ptQuest->p18) < 5)
        ptQuest->b20 = 1;
}
