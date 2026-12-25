// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C4B40;
struct Object_1436C4B40_1;
struct Object_1436C4B40_2;
struct Object_1436C4B40_3;
struct Object_1436C4B40_1
{
    long long _unk0x00[3];
};
struct Object_1436C4B40
{
    char _unk0x00[0x278];
    Object_1436C4B40_1 a278[1];
};
struct Object_1436C4B40_2
{
    char _unk0x00[0x8];
    Object_1436C4B40_3* p08;            // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1436C4B40_3
{
    char _unk0x00[0x38];
    unsigned long long n38;             // 0x38
    unsigned long long n40;             // 0x40
    char _unk0x48[0x10];
    unsigned char n58;                  // 0x58
};


// 0x00000001436C4B40
bool sub_00000001436C4B40(Object_1436C4B40* pArg1, int nArg2)
{
    Object_1436C4B40_2* pLocal1 = (Object_1436C4B40_2*)(&pArg1->a278[nArg2]);
    if (pLocal1->n10)
    {
        return (pLocal1->p08->n40 > 0 || (pLocal1->p08->n38 > 0 && !pLocal1->p08->n58)) == false ? 0 : 1;
    }
    else
    {
        return false;
    }
}
