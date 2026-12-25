// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431465A0;
struct Object_1431465A0_1;
struct Object_1431465A0_2;
struct Object_1431465A0_3;
struct Object_1431465A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1431465A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1431465A0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1431465A0_3
{
    Object_1431465A0_2* p00;            // 0x00
};


// 0x00000001431465A0
void sub_00000001431465A0(Object_1431465A0_3* pArg1, Object_1431465A0* pArg2, int nArg3, int nArg4)
{
    Object_1431465A0_1* pLocal1 = (Object_1431465A0_1*)pArg2->p08;
    pLocal1->n10 = 0;
    pLocal1->n0C = 0;
    pLocal1->n00 = pArg1->p00->n04 * 3;
    pLocal1->n08 = pArg1->p00->n08 * 3;
    pLocal1->n04 = 0;
}
