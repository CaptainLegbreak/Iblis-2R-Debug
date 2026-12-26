// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418A6DC0;
struct Object_1418B0010;
struct Object_1418B0010_1;
struct Object_1418B0010_1
{
    void* _unk0x00[5];
};
struct Object_1418B0010
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    Object_1418B0010_1 a30[1];
};

int sub_00000001418A6DC0(Object_1418A6DC0*);   // 0x00000001418A6DC0
int sub_00000001418B2050(void*);   // 0x00000001418B2050
int sub_00000001418B2070(void*);   // 0x00000001418B2070

// 0x00000001418B0010
int sub_00000001418B0010(Object_1418B0010* pArg1)
{
    int nLocal1 = sub_00000001418A6DC0((Object_1418A6DC0*)(&pArg1->a30[2]));
    nLocal1 += sub_00000001418A6DC0((Object_1418A6DC0*)(&pArg1->a30[1]));
    nLocal1 += sub_00000001418A6DC0((Object_1418A6DC0*)(&pArg1->a30[0]));
    nLocal1 += sub_00000001418A6DC0((Object_1418A6DC0*)(&pArg1->a30[3]));
    nLocal1 += sub_00000001418B2050(&pArg1->n00) * 4ULL;
    nLocal1 += sub_00000001418B2070(&pArg1->n10) * 8ULL;
    return nLocal1;
}
