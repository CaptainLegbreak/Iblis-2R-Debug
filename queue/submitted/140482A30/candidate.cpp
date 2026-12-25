// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140482A30;
#pragma pack(push, 1)
struct Object_140482A30
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    int n15;                                // 0x15
    unsigned short n19;                     // 0x19
    unsigned short n1B;                     // 0x1B
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x2];
};
#pragma pack(pop)

void sub_0000000140484050(void*, int);   // 0x0000000140484050

// 0x0000000140482A30
void sub_0000000140482A30(int nArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7, int nArg8, unsigned char nArg9)
{
    Object_140482A30 tLocal1;
    tLocal1.n00 = 80;
    tLocal1.n01 = nArg1;
    tLocal1.n05 = nArg2;
    tLocal1.n09 = nArg3;
    tLocal1.n0D = nArg4;
    tLocal1.n11 = nArg7;
    tLocal1.n15 = nArg8;
    tLocal1.n19 = nArg5;
    tLocal1.n1B = nArg6;
    tLocal1.n1D = nArg9;
    sub_0000000140484050(&tLocal1, 30);
}
