// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void sub_0000000140C6C720(unsigned char, UNIT*, UNIT*, int);   // 0x0000000140C6C720

// 0x0000000140C6CCB0
void sub_0000000140C6CCB0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_0000000140C6C720(pArg1->gameVersion, (UNIT*)pArg2, (UNIT*)pArg3, nArg4);
}
