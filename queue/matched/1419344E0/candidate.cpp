// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14184BD40;
struct Object_1418BD420;
struct Object_1419344E0;
struct Object_1419344E0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};

void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_00000001418BD420(Object_1418BD420*);   // 0x00000001418BD420

// 0x00000001419344E0
void sub_00000001419344E0(Object_1419344E0* pArg1, char nArg2, char nArg3)
{
    if (nArg2 == 2 && nArg3 == 2)
    {
        sub_00000001418BD420((Object_1418BD420*)(&pArg1->n10));
        return;
    }
    sub_000000014184BD40((Object_14184BD40*)(&pArg1->n04));
}
