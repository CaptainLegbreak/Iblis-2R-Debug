// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct Object_140CCECB0;
struct Object_140CCECB0_1;
struct UNIT;
struct Object_140CCECB0_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140CCECB0
{
    char _unk0x00[0x1];
    short n01;                              // 0x01
    unsigned short n03;                     // 0x03
    unsigned short n05;                     // 0x05
};
#pragma pack(pop)

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140AE71A0(short, void*, void*, void*);   // 0x0000000140AE71A0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140BE5C40(D2GameStrc*, UNIT*, int, void*, float, unsigned short, unsigned short);   // 0x0000000140BE5C40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CCC230(void*);   // 0x0000000140CCC230
int sub_0000000140CCE0E0(int, int);   // 0x0000000140CCE0E0
int sub_0000000140CCE8A0(void*, void*, int, int);   // 0x0000000140CCE8A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CCECB0
int sub_0000000140CCECB0(D2GameStrc* pArg1, UNIT* pArg2, Object_140CCECB0* pArg3, int nArg4)
{
    int nLocal1 = sub_0000000140CCE0E0(nArg4, 7);
    if (nLocal1 != 0)
        return nLocal1;
    Object_140CCECB0* pLocal2 = pArg3;
    short nLocal3 = pLocal2->n01;
    float fLocal4 = 0.0f;
    unsigned char nLocal5 = 0;
    Object_140CCECB0_1 tLocal6;
    sub_0000000140AE71A0(nLocal3, &tLocal6, &fLocal4, &nLocal5);
    int nLocal7;
    if (nLocal5)
        nLocal7 = 3;
    else
        nLocal7 = 2;
    if (!UnitGetPlayerInfo(pArg2))
        return 1;
    int nLocal8 = sub_0000000140CCE8A0(pArg1, pArg2, pLocal2->n03, pLocal2->n05);
    if (nLocal8 == 1 || nLocal8 == 2)
    {
        if (nLocal8 == 1)
            sub_0000000140CCC230(pArg2);
        return 1;
    }
    nLocal1 = sub_0000000140BE5C40(pArg1, pArg2, nLocal7, &tLocal6, fLocal4, pLocal2->n03, pLocal2->n05);
    return nLocal1;
}
