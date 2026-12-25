// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444DAD50;
struct Object_1444DAD50_1;
struct Object_1444DAD50_2;
struct Object_1444DAD50_3;
struct Object_1444DAD50
{
    char _unk0x00[0xB1E28];
    unsigned char nB1E28;               // 0xB1E28
};
struct Object_1444DAD50_1
{
    int n00;                            // 0x00
};
struct Object_1444DAD50_2
{
    char _unk0x00[0x148];
    int n148;                           // 0x148
    char _unk0x14C[0x4];
    int a150[2];
    int a158[1];
};
struct Object_1444DAD50_3
{
    int n00;                            // 0x00
};


// 0x00000001444DAD50
void sub_00000001444DAD50(Object_1444DAD50* pArg1, Object_1444DAD50_1* pArg2, Object_1444DAD50_3* pArg3)
{
    Object_1444DAD50_2* pLocal1 = (Object_1444DAD50_2*)(&pArg1->nB1E28);
    pArg2->n00 = pLocal1->a150[pLocal1->n148];
    pArg3->n00 = pLocal1->a158[pLocal1->n148];
}
