// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AF540;
struct Object_1413AF540
{
    char _unk0x00[0x1A];
    unsigned char n1A;                  // 0x1A
};


// 0x00000001413AF540
void sub_00000001413AF540(Object_1413AF540* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        pArg1->n1A = (unsigned char)(pArg1->n1A | 2);
        return;
    }
    pArg1->n1A = (unsigned char)(pArg1->n1A & 0xFFFFFFFD);
}
