// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestItemStrc;
struct Object_140C71BA0_1;
struct D2QuestItemStrc
{
    int n00;                            // 0x00
    unsigned char n13A;                 // 0x04
};
struct Object_140C71BA0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x0000000140C71BA0
bool sub_0000000140C71BA0(D2QuestItemStrc* pArg1, Object_140C71BA0_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n13A == pArg2->n04;
}
