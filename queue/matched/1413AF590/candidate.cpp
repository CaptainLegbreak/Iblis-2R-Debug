// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AF590;
struct Object_1413AF590
{
    char _unk0x00[0x1A];
    unsigned char n1A;                  // 0x1A
};


// 0x00000001413AF590
void sub_00000001413AF590(Object_1413AF590* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        pArg1->n1A = (unsigned char)(pArg1->n1A | 4);
        return;
    }
    pArg1->n1A = (unsigned char)(pArg1->n1A & 0xFFFFFFFB);
}
