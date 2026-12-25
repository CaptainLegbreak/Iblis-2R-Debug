// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404820D0;
#pragma pack(push, 1)
struct Object_1404820D0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    int n0D;                            // 0x0D
    int n11;                            // 0x11
    int n15;                            // 0x15
    char _unk0x19[0x7];
};
#pragma pack(pop)

void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050

// 0x00000001404820D0
void sub_00000001404820D0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_1404820D0 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n11 = nArg6;
    tLocal1.n15 = nArg7;
    sub_0000000140484050((unsigned char*)(&tLocal1), 25);
}
