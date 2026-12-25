// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void sub_0000000140A3F580(void*);   // 0x0000000140A3F580
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A3F650(void*);   // 0x0000000140A3F650
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A3F710(UNIT*, unsigned int);   // 0x0000000140A3F710

// 0x0000000140C98DE0
void sub_0000000140C98DE0(UNIT* pArg1, D2SeedStrc* pArg2)
{
    sub_0000000140A3F580(pArg1);
    sub_0000000140A3F710(pArg1, SEED_RollRandomNumber(pArg2));
    int nLocal1 = sub_0000000140A3F650(pArg1);
    D2SeedStrc* pLocal2 = ITEMS_GetItemSeed(pArg1);
    sub_0000000140A3EC10(pLocal2, nLocal1);
}
