// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C2300;
struct Object_1442C2300
{
    char _unk0x00[0x338];
    int n338;                           // 0x338
    char _unk0x33C[0xC];
    unsigned char n348;                 // 0x348
};


// 0x00000001442C2300
int sub_00000001442C2300(Object_1442C2300* pArg1)
{
    return pArg1->n338 && !pArg1->n348 ? 0 : 1;
}
