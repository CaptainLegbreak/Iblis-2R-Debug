// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C27030;
struct Object_140C27030_1;
struct Object_140C27030_2;
struct Object_140C27030
{
    int _unk0x00[3];
};
struct Object_140C27030_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_140C27030_2
{
    char _unk0x00[0xF2];
    unsigned char aF2[1];
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000140C27030
int SUNITDMG_GetMonsterDrain(void* pArg1, void* pArg2)
{
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return 100;
    }
    Object_140C27030_2* pLocal1 = (Object_140C27030_2*)sub_0000000140C1DDE0((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140C27030_1 tLocal2;
    *(Object_140C27030*)(&tLocal2) = *(Object_140C27030*)sub_0000000140C99B60(&tLocal2.n10, pArg1, pArg2);
    unsigned char nLocal3 = tLocal2.n00;
    return pLocal1->aF2[(unsigned int)nLocal3];
}
