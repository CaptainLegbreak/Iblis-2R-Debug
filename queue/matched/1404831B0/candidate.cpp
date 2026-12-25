// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404831B0;
struct Object_1404831B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
void sub_0000000140484050(void*, int);   // 0x0000000140484050
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404831B0
void sub_00000001404831B0(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 53;
    Object_1404831B0 tLocal2;
    int nLocal3;
    tLocal2.n00 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal3, &nLocal1));
    tLocal2.n0C = nArg1;
    tLocal2.n01 = (unsigned char)nArg3;
    tLocal2.n04 = nArg2;
    tLocal2.n02 = (unsigned char)nArg4;
    tLocal2.n03 = *(unsigned char*)((char*)&nArg4 + 2);
    tLocal2.n08 = nArg5;
    sub_0000000140484050(&tLocal2, 16);
}
