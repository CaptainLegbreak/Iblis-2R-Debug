// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AF5E0;
struct Object_1413AF5E0
{
    char _unk0x00[0x1A];
    unsigned char n1A;                  // 0x1A
};


// 0x00000001413AF5E0
void sub_00000001413AF5E0(Object_1413AF5E0* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        pArg1->n1A = (unsigned char)(pArg1->n1A | 1);
        return;
    }
    pArg1->n1A = (unsigned char)(pArg1->n1A & 0xFFFFFFFE);
}
