// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140482CB0;
struct Object_140482CB0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    void* _unk0x08[1];
};

void sub_0000000140484050(void*, int);   // 0x0000000140484050
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140482CB0
void sub_0000000140482CB0(int nArg1, int nArg2, unsigned short nArg3)
{
    Object_140482CB0 tLocal1;
    tLocal1.n00 = 49;
    tLocal1.n01 = (unsigned char)nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n04 = nArg1;
    sub_0000000140484050(&tLocal1, 8);
}
