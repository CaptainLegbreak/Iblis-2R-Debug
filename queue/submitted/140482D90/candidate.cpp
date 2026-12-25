// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140482D90;
#pragma pack(push, 1)
struct Object_140482D90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
};
#pragma pack(pop)

int sub_0000000140381860(void*);   // 0x0000000140381860
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140484050(void*, int);   // 0x0000000140484050
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140482D90
void sub_0000000140482D90(int nArg1, int nArg2)
{
    Object_140482D90 tLocal1;
    memset(&tLocal1, 0, 6);
    int nLocal2 = 79;
    int nLocal3;
    tLocal1.n00 = sub_0000000140381860(sub_00000001403837F0(&nLocal3, &nLocal2));
    tLocal1.n01 = (unsigned char)nArg1;
    tLocal1.n02 = nArg2;
    sub_0000000140484050(&tLocal1, 6);
}
