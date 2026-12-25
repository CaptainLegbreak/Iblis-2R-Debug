// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
unsigned char sub_0000000140A44040(UNIT*);   // 0x0000000140A44040
void D2GAME_SendPacket0x9D(void*, void*, void*, unsigned char, int, int);   // 0x0000000140C7E1A0

// 0x0000000140C7C9A0
void sub_0000000140C7C9A0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = sub_0000000140A43D20((UNIT*)pArg3);
    sub_0000000140A43DE0((UNIT*)pArg3, sub_0000000140A44040((UNIT*)pArg3));
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 5, nArg4, 0);
    sub_0000000140A43DE0((UNIT*)pArg3, nLocal1);
}
