// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;
struct Object_140EDAB60;
struct Object_140EDAB60_1;
struct Object_140EDAB60_2;
struct Object_140EDAB60_3;
struct Object_140EDAB60
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[1];
};
struct Object_140EDAB60_1
{
    Object_140EDAB60_3* p00;            // 0x00
    char _unk0x08[0x20];
    Object_140EDAB60* p28;              // 0x28
};
struct Object_140EDAB60_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140EDAB60_3
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};

extern char g_0000000145D79180[];   // 0x0000000145D79180
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140EDAB60
void sub_0000000140EDAB60(void* pArg1, void* pArg2, Object_140EDAB60_1* pArg3)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal2 = sub_0000000140491090(pLocal1, 2);
    int nLocal3 = 0;
    for (; nLocal3 < 2; ++nLocal3)
    {
        nLocal2 = (nLocal2 + 1) % 2;
        void* pLocal4 = sub_00000001409D4A50(pArg2, (short)pArg3->p28->a1C4[((Object_140EDAB60_2*)g_0000000145D79180)[nLocal2].n00], -1);
        if (pLocal4)
        {
            pArg3->p00->n48 = ((Object_140EDAB60_2*)g_0000000145D79180)[nLocal2].n00;
            pArg3->p00->n4C = ((Object_140EDAB60_2*)g_0000000145D79180)[nLocal2].n04;
            return;
        }
    }
    pArg3->p00->n48 = 0;
    pArg3->p00->n4C = 0;
}
