// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C6CCB0;
struct Object_140C6CCB0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

void sub_0000000140C6C720(unsigned char, UNIT*, UNIT*, int);   // 0x0000000140C6C720

// 0x0000000140C6CCB0
void sub_0000000140C6CCB0(Object_140C6CCB0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_0000000140C6C720(pArg1->n106, (UNIT*)pArg2, (UNIT*)pArg3, nArg4);
}
