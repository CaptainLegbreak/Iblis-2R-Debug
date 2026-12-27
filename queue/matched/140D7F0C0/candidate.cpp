// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct UNIT;
struct D2GameStrc;
struct Object_140D7F0C0_1;
struct Object_140D7F0C0_2;
struct D2NpcRecordStrc;
struct Object_140D7F0C0_4;
struct Object_140D7F0C0_5;
struct Object_140D7F0C0_6;
struct Object_140D7F0C0_7;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D7F0C0_1
{
    D2GameStrc* p00;                    // 0x00
};
struct Object_140D7F0C0_2
{
    void* p00;                          // 0x00
    Object_140D7F0C0_1* p08;            // 0x08
    Object_140D7F0C0_5* p10;            // 0x10
    Object_140D7F0C0_6* p18;            // 0x18
};
struct D2NpcRecordStrc
{
    short n00;                          // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x28];
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
    char _unk0x36[0x2];
    Object_140D7F0C0_7* p38;            // 0x38
};
struct Object_140D7F0C0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};
struct Object_140D7F0C0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140D7F0C0_6
{
    int n00;                            // 0x00
};
struct Object_140D7F0C0_7
{
    char _unk0x00[0x3A980];
    unsigned char n3A980;               // 0x3A980
};

void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140D7E9C0(void*, void*, void*);   // 0x0000000140D7E9C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0
void sub_0000000140E07DF0(UNIT*, unsigned char);   // 0x0000000140E07DF0

// 0x0000000140D7F0C0
void sub_0000000140D7F0C0(Object_140D7F0C0_2* pArg1, D2NpcRecordStrc* pArg2)
{
    Object_140D7F0C0_4* pLocal1 = (Object_140D7F0C0_4*)sub_0000000140A8D100(pArg1->p08->p00->gameVersion, pArg2->n00);
    if (pLocal1 && pLocal1->n0A == pArg1->p10->n00 && (pLocal1->n09 || pLocal1->n08) && pArg2->n30 && pArg2->n34)
    {
        void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p08->p00, 1, pArg2->n04);
        if (pArg1->p18->n00 && pLocal2 && !sub_0000000140E07BE0((UNIT*)pLocal2, -1))
        {
            sub_0000000140E07DF0((UNIT*)pLocal2, 0);
            sub_0000000140D7E9C0(pArg1->p08->p00, pArg2, pLocal2);
            return;
        }
        if (pArg1->p18->n00 || (long long)pArg1->p00 > (long long)(&pArg2->p38->n3A980))
        {
            pArg2->n35 = 1;
            pArg2->p38 = (Object_140D7F0C0_7*)pArg1->p00;
        }
    }
}
