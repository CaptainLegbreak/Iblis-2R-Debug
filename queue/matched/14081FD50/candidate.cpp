// iblis: std:c++17
// 0x000000014081FD50  Source/D2Client/Game/BVT/ProcessWarlockBVT.cpp

struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs the call passes the argument object by value through its address
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0
void sub_0000000140756940(int);   // 0x0000000140756940

// 0x000000014081FD50
void sub_000000014081FD50(void* pArg1)
{
    int nLocal1 = 382;
    sub_00000001407567D0(382, 0);
    sub_0000000140756940(382);
    unsigned char nLocal2;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"monster player 21", Allocator_143E5C680(&nLocal2)));
    unsigned char nLocal3;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"monai 1", Allocator_143E5C680(&nLocal3)));
}
