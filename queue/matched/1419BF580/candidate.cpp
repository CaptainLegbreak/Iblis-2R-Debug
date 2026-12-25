// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BEAD0;
struct Object_1419BF580;
struct Object_1419BF580
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};

void sub_00000001419BEAD0(Object_1419BEAD0*, unsigned int);   // 0x00000001419BEAD0

// 0x00000001419BF580
void sub_00000001419BF580(Object_1419BF580* pArg1, unsigned char nArg2)
{
    if (pArg1->n00 <= pArg1->n04)
    {
        sub_00000001419BEAD0((Object_1419BEAD0*)pArg1, pArg1->n04 + 16);
    }
    ((unsigned char*)pArg1->p08)[pArg1->n04] = nArg2;
    ++pArg1->n04;
}
