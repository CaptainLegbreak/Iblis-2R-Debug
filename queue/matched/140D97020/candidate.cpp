// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D97020;
struct Object_140D97020_1;
struct Object_140D97020_2;
struct Object_140D97020
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140D97020_1
{
    int n00;                            // 0x00
};
struct Object_140D97020_2
{
    int _unk0x00[3];
};


// 0x0000000140D97020
void* sub_0000000140D97020(Object_140D97020* pArg1, Object_140D97020_1* pArg2, void* pArg3)
{
    pArg1->n00 = pArg2->n00;
    *(Object_140D97020_2*)(&pArg1->n04) = *(Object_140D97020_2*)pArg3;
    return pArg1;
}
