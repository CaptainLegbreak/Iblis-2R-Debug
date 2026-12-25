// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140482160;
#pragma pack(push, 1)
struct Object_140482160
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    int n15;                                // 0x15
    int n19;                                // 0x19
    char _unk0x1D[0x3];
};
#pragma pack(pop)

void sub_0000000140484050(void*, int);   // 0x0000000140484050
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140482160
void sub_0000000140482160(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_140482160 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n11 = nArg6;
    tLocal1.n15 = nArg7;
    tLocal1.n19 = nArg8;
    sub_0000000140484050(&tLocal1, 29);
}
