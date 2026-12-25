// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140482200;
#pragma pack(push, 1)
struct Object_140482200
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    int n15;                                // 0x15
    int n19;                                // 0x19
    int n1D;                                // 0x1D
    int n21;                                // 0x21
    char _unk0x25[0x3];
};
#pragma pack(pop)

void sub_0000000140484050(void*, int);   // 0x0000000140484050

// 0x0000000140482200
void sub_0000000140482200(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    Object_140482200 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n11 = nArg6;
    tLocal1.n15 = nArg7;
    tLocal1.n19 = nArg8;
    tLocal1.n1D = nArg9;
    tLocal1.n21 = nArg10;
    sub_0000000140484050(&tLocal1, 37);
}
