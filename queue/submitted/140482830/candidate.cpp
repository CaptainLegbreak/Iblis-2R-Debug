// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140482830;
struct Object_140482830_1;
struct Object_140482830_2;
struct Object_140482830_3;
struct Object_140482830_4;
struct Object_140482830_5;
struct Object_140482830_6;
struct Object_140482830_6
{
    char _unk0x00[0x6];
};
#pragma pack(push, 1)
struct Object_140482830
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    int n11;                            // 0x11
    unsigned char n15;                  // 0x15
    Object_140482830_6 a16[3];
};
#pragma pack(pop)
struct Object_140482830_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482830_1
{
    Object_140482830_2 a00[1];
};
struct Object_140482830_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482830_3
{
    Object_140482830_4 a00[1];
};
struct Object_140482830_5
{
    char _unk0x00[0x6];
};

void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050

// 0x0000000140482830
void sub_0000000140482830(unsigned char nArg1, int nArg2, int nArg3, void* pArg4, Object_140482830_1* pArg5, Object_140482830_3* pArg6)
{
    Object_140482830 tLocal1;
    tLocal1.n10 = nArg1;
    tLocal1.n11 = nArg2;
    tLocal1.n15 = *(unsigned char*)&nArg3;
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < 3; ++tLocal1.n00)
    {
        tLocal1.n04 = ((int*)pArg4)[tLocal1.n00];
        tLocal1.n08 = pArg5->a00[tLocal1.n00].n00;
        tLocal1.n09 = pArg6->a00[tLocal1.n00].n00;
        *(Object_140482830_5*)(&tLocal1.a16[tLocal1.n00]) = *(Object_140482830_5*)(&tLocal1.n04);
    }
    sub_0000000140484050(&tLocal1.n10, 24);
}
