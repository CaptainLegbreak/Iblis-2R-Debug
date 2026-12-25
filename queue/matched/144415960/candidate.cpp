// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144415960;
struct Object_144415960_1;
struct Object_144415960_2;
struct Object_144415960
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_144415960_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144415960_2
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

void sub_0000000144412730(void*, void*, int);   // 0x0000000144412730

// 0x0000000144415960
void sub_0000000144415960(Object_144415960_1* pArg1, Object_144415960* pArg2, Object_144415960_2* pArg3, int nArg4)
{
    sub_0000000144412730(pArg1, pArg2, nArg4);
    sub_0000000144412730((short*)pArg1 + (nArg4 << 3), &pArg2->n80, nArg4);
    pArg1 = (Object_144415960_1*)(&pArg1->n10);
    sub_0000000144412730(pArg1, pArg3, nArg4);
    sub_0000000144412730((short*)pArg1 + (nArg4 << 3), &pArg3->n80, nArg4);
}
