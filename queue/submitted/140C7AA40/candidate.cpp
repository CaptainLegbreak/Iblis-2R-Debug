// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9BA40;
struct UNIT;
struct Object_140C7AA40;
#pragma pack(push, 1)
struct Object_140C7AA40
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned short n09;                 // 0x09
    char _unk0x0B[0x5];
};
#pragma pack(pop)

void sub_0000000140C7E530(D2GameStrc*, UNIT*, void const*);   // 0x0000000140C7E530
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40

// 0x0000000140C7AA40
void SCMD_BroadcastPlayerRelationship(void* pArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    Object_140C7AA40 tLocal1;
    tLocal1.n00 = 140;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140C7E530, &tLocal1);
}
