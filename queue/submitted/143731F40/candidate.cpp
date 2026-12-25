// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143731F40;
struct Object_143731F40;
struct Object_143731F40_2;
struct Object_143731F40
{
    long long _unk0x00[5];
};
struct Object_143731F40_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
unsigned short sub_00000001437321B0(void*);   // 0x00000001437321B0
bool sub_00000001437321F0(void*);   // 0x00000001437321F0
bool sub_0000000143732230(void*);   // 0x0000000143732230

// one object in the frame
struct Group_143731F40_2
{
    unsigned short nLocal2;
    unsigned short nLocal3;
};

// 0x0000000143731F40
void sub_0000000143731F40(Object_143731F40_2* pArg1)
{
    Object_143731F40 tLocal1 = {};
    *(Object_143731F40*)pArg1 = tLocal1;
    pArg1->n00 = (unsigned char)sub_0000000143732230(pArg1);
    pArg1->n01 = (unsigned char)sub_00000001437321F0(pArg1);
    Group_143731F40_2 tGroup2;
    tGroup2.nLocal2 = sub_00000001437321B0(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tGroup2.nLocal2);
    tGroup2.nLocal3 = 40;
    pArg1->n06 = sub_000000014372DF50(&tGroup2.nLocal3);
}
