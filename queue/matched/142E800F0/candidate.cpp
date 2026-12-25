// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E800F0;
struct Object_142E800F0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
};


// 0x0000000142E800F0
void sub_0000000142E800F0(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    ((Object_142E800F0*)pArg2)[nArg3].n02 = 1;
    ((Object_142E800F0*)pArg2)[nArg3].n05 = nArg4;
    ((Object_142E800F0*)pArg2)[nArg3].n03 = nArg5;
    ((Object_142E800F0*)pArg2)[nArg3].n04 = nArg6;
}
