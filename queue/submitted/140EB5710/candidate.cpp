// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140EB5710;
struct Object_140EB5710_1;
struct Object_140EB5710_2;
struct Object_140EB5710
{
    int _unk0x00[3];
};
struct Object_140EB5710_1
{
    void* _unk0x00[3];
};
struct Object_140EB5710_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
};

int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_0000000140EB5610(int*, int, UNIT*);   // 0x0000000140EB5610

// 0x0000000140EB5710
int AIBAAL_RollMeleeAiParam(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int aLocal4[] = { 0, 50, 0, 0, 0, 0, 0, 0, 20, 30, 150, 10, 10, 70, 40, 0 };
    Object_140EB5710_2 tLocal2;
    Object_140EB5710_1 tLocal1;
    *(Object_140EB5710*)(&tLocal2.n04) = *(Object_140EB5710*)sub_0000000140C99B60(&tLocal1, pArg1, pArg3);
    unsigned char nLocal3 = tLocal2.n04;
    if (!nLocal3)
    {
        aLocal4[1] += 25;
        aLocal4[13] = 45;
    }
    int nLocal5 = sub_00000001409F8B50((UNIT*)pArg4);
    if (nLocal5 < 33)
    {
        aLocal4[10] += 50;
    }
    tLocal2.n00 = sub_00000001409F8B50((UNIT*)pArg3);
    aLocal4[1] = 100 - tLocal2.n00 + aLocal4[1];
    if (StatsGetState_1409D1C80(pArg4, 11))
    {
        aLocal4[8] = 0;
        aLocal4[13] = 0;
        aLocal4[11] = 0;
    }
    if (!nArg6)
    {
        aLocal4[11] = 0;
        aLocal4[13] = 0;
        aLocal4[12] = 0;
    }
    if (nArg5)
    {
        aLocal4[7] = aLocal4[7];
    }
    return sub_0000000140EB5610((int*)aLocal4, 16, (UNIT*)pArg3);
}
