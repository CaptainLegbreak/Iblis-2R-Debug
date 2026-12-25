// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E7C20;
struct Object_1430E7C20_1;
struct Object_1430E7C20
{
    char _unk0x00[0x808];
    int n808;                           // 0x808
    char _unk0x80C[0x6C];
    int n878;                           // 0x878
};
struct Object_1430E7C20_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
};


// 0x00000001430E7C20
int sub_00000001430E7C20(Object_1430E7C20* pArg1)
{
    switch (pArg1->n808)
    {
    case 0:
        return pArg1->n878;
    default:
        return ((Object_1430E7C20_1*)((void*)""))[pArg1->n808].n08;
    }
}
