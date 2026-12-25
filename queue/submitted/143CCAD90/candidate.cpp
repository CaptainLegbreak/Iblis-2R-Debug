// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCAD90;
struct Object_143CCAD90_1;
struct Object_143CCAD90_2;
struct Object_143CCAD90_3;
struct Object_143CCAD90_4;
struct Object_143CCAD90_4
{
    char _unk0x00[0x10];
};
struct Object_143CCAD90_3
{
    char _unk0x00[0x40];
};
struct Object_143CCAD90_2
{
    char _unk0x00[0x10];
};
struct Object_143CCAD90_1
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    char _unk0x28[0x28];
    int n50;                                // 0x50
    char _unk0x54[0xC];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x6F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
};
struct Object_143CCAD90
{
    char _unk0x00[0x10];
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_000000014197BFA0(void*);   // 0x000000014197BFA0
void* sub_0000000143CCEC90(void*, void*);   // 0x0000000143CCEC90
void sub_0000000143CCF0B0(void*, void*);   // 0x0000000143CCF0B0
void* sub_0000000143CD3650(void*, void*, void*);   // 0x0000000143CD3650
float sub_0000000143CD6B70(void*);   // 0x0000000143CD6B70

// 0x0000000143CCAD90
void sub_0000000143CCAD90(void* pArg1, Object_143CCAD90_1* pArg2, void* pArg3)
{
    Object_143CCAD90 tLocal1;
    Object_143CCAD90* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal2, (void*)"UnknownLeaderboardName"));
    sub_0000000143CCF0B0(&pArg2[(long long)pArg3].nD0, &pLocal3);
    pArg2[(long long)pArg3].n50 = 3;
    ++pArg2->n20;
    Object_143CCAD90_2 tLocal4;
    Object_143CCAD90_2* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal5, (void*)"UnknownLeaderboardName"));
    Object_143CCAD90_3 tLocal7;
    Object_143CCAD90_4 tLocal8;
    sub_0000000143CCEC90(&tLocal7, sub_0000000143CD3650(&tLocal8, &pArg2[(long long)pArg3].n60, &pLocal6));
    sub_000000014197BFA0(&tLocal7);
    sub_0000000143CD6B70(&tLocal7);
}
