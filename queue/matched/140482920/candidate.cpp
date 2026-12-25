// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140482920;
struct Object_140482920_1;
struct Object_140482920_2;
struct Object_140482920_3;
struct Object_140482920_4;
struct Object_140482920_5;
struct Object_140482920_6;
struct Object_140482920_6
{
    char _unk0x00[0x6];
};
#pragma pack(push, 1)
struct Object_140482920
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    int n11;                            // 0x11
    int n15;                            // 0x15
    int n19;                            // 0x19
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    Object_140482920_6 a1F[4];
    char _unk0x37[0x1];
};
#pragma pack(pop)
struct Object_140482920_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482920_1
{
    Object_140482920_2 a00[1];
};
struct Object_140482920_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482920_3
{
    Object_140482920_4 a00[1];
};
struct Object_140482920_5
{
    char _unk0x00[0x6];
};

void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050

// 0x0000000140482920
void sub_0000000140482920(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, void* pArg7, Object_140482920_1* pArg8, Object_140482920_3* pArg9)
{
    Object_140482920 tLocal1;
    tLocal1.n10 = nArg1;
    tLocal1.n11 = nArg2;
    tLocal1.n1E = *(unsigned char*)&nArg3;
    tLocal1.n15 = nArg4;
    tLocal1.n19 = nArg5;
    tLocal1.n1D = nArg6;
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < 3; ++tLocal1.n00)
    {
        tLocal1.n04 = ((int*)pArg7)[tLocal1.n00];
        tLocal1.n08 = pArg8->a00[tLocal1.n00].n00;
        tLocal1.n09 = pArg9->a00[tLocal1.n00].n00;
        *(Object_140482920_5*)(&tLocal1.a1F[tLocal1.n00]) = *(Object_140482920_5*)(&tLocal1.n04);
    }
    sub_0000000140484050(&tLocal1.n10, 33);
}
