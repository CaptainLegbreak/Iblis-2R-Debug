// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BED3D0;
struct UNIT;
struct Object_140BEDD80;
struct Object_140BEDD80_1;
struct Object_140BEDD80
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140BEDD80_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

int sub_0000000140BED3D0(UNIT***, Object_140BED3D0*);   // 0x0000000140BED3D0

// 0x0000000140BEDD80
void* sub_0000000140BEDD80(Object_140BEDD80_1* pArg1, void* pArg2, Object_140BEDD80* pArg3, void* pArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140BEDD80*)(&pArg3->n04), pArg1 = (Object_140BEDD80_1*)(&pArg1->n10))
    {
        pArg3->n00 = sub_0000000140BED3D0((UNIT***)(&pArg4), (Object_140BED3D0*)pArg1);
    }
    return pArg3;
}
