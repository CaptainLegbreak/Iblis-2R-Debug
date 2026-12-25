// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B87FA0;
struct Object_140B87FA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_0000000140B877A0(unsigned char, void*, void*, int, int);   // 0x0000000140B877A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B87FA0
void sub_0000000140B87FA0(unsigned char nArg1, void* pArg2)
{
    Object_140B87FA0 tLocal1;
    tLocal1.n00 = 413;
    tLocal1.n04 = 408;
    tLocal1.n08 = 409;
    tLocal1.n0C = 410;
    sub_0000000140B877A0(nArg1, pArg2, &tLocal1, 4, 0);
}
