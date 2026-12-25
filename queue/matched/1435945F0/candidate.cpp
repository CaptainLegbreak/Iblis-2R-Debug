// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435945F0;
struct Object_1435945F0
{
    char _unk0x00[0x3E8];
    unsigned char n3E8;                 // 0x3E8
    char _unk0x3E9[0x54];
    unsigned char n43D;                 // 0x43D
};


// 0x00000001435945F0
void* sub_00000001435945F0(Object_1435945F0* pArg1)
{
    return pArg1->n43D ? &pArg1->n3E8 : 0;
}
