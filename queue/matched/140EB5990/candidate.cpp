// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140EB5990;
struct Object_140EB5990_1;
struct Object_140EB5990
{
    int _unk0x00[3];
};
struct Object_140EB5990_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};

int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_0000000140EB55B0(void*);   // 0x0000000140EB55B0
int sub_0000000140EB5610(int*, int, UNIT*);   // 0x0000000140EB5610

// 0x0000000140EB5990
int AIBAAL_RollRangedAiParam(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int aLocal3[] = { 0, 100, 20, 20, 20, 0, 20, 0, 80, 70, 0, 0, 0, 0, 0, 0 };
    Object_140EB5990_1 tLocal1;
    *(Object_140EB5990*)(&tLocal1) = *(Object_140EB5990*)sub_0000000140C99B60(&tLocal1.n10, pArg1, pArg3);
    unsigned char nLocal2 = tLocal1.n00;
    if (!nLocal2)
    {
        aLocal3[1] += 25;
    }
    if (nArg5 < 2)
    {
        aLocal3[2] += 25;
        aLocal3[10] += 25;
    }
    int nLocal4 = sub_00000001409F8B50((UNIT*)pArg3);
    aLocal3[1] = 100 - nLocal4 + aLocal3[1];
    if (sub_0000000140EB55B0(pArg4) && !nArg6)
    {
        aLocal3[13] += 50;
        aLocal3[14] += 50;
    }
    if (nArg6)
    {
        aLocal3[2] = 0;
        aLocal3[6] = 0;
        aLocal3[3] += 15;
        aLocal3[13] += 25;
        aLocal3[11] += 25;
    }
    if (nArg7)
    {
        aLocal3[5] += 60;
    }
    if (nArg8)
    {
        aLocal3[7] = aLocal3[7];
    }
    return sub_0000000140EB5610((int*)aLocal3, 16, (UNIT*)pArg3);
}
