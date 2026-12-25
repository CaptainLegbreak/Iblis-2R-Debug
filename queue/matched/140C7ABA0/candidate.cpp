// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9BA40;
struct UNIT;
struct Object_140C7ABA0;
#pragma pack(push, 1)
struct Object_140C7ABA0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    char _unk0x0A[0x6];
};
#pragma pack(pop)

void sub_0000000140C7E5B0(D2GameStrc*, UNIT*, void const*);   // 0x0000000140C7E5B0
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40

// 0x0000000140C7ABA0
void D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140C7ABA0 tLocal1;
    tLocal1.n00 = 142;
    tLocal1.n02 = nArg2;
    tLocal1.n06 = nArg3;
    tLocal1.n01 = *(unsigned char*)&nArg4;
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140C7E5B0, &tLocal1);
}
