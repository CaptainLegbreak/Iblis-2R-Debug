// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141008260;
struct Object_141008260_1;
struct Object_141008260_2;
struct Object_141008260_3;
struct Object_141008260_4;
struct Object_14101C4C0_2;
struct Object_14101C4C0_Arg6;
struct Object_14101C4C0_Arg7;
struct Object_141024A20;
struct Object_141024A20_1;
struct Object_141024B20;
struct Object_141024B20_1;
struct Object_14101C4C0_Arg7
{
    char _unk0x00[0x10];
};
struct Object_14101C4C0_Arg6
{
    char _unk0x00[0x10];
};
struct Object_141008260_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_141008260_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_141008260_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_141008260_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_141008260
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14101C4C0_2
{
    char _unk0x00[0x60];
};

void* sub_000000014040E800(void*, void*);   // 0x000000014040E800
void* sub_0000000141015000(void*, void*);   // 0x0000000141015000
void* sub_000000014101C4C0(Object_14101C4C0_2*, void*, void*, void*, void*, Object_14101C4C0_Arg6, Object_14101C4C0_Arg7, void*, float, unsigned char, unsigned char);   // 0x000000014101C4C0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000141024A20(Object_141024A20_1*, Object_141024A20*);   // 0x0000000141024A20
void* sub_0000000141024B20(Object_141024B20_1*, Object_141024B20*);   // 0x0000000141024B20
unsigned char* GetInstance();   // 0x0000000142B78350

// 0x0000000141008260
void sub_0000000141008260(Object_141008260* pArg1, void* pArg2, Object_141024B20_1* pArg3, float fArg4)
{
    void* pLocal1;
    void* pLocal2 = sub_0000000141024B20(pArg3, (Object_141024B20*)(&pLocal1));
    void* pLocal3;
    void* pLocal4 = sub_0000000141024A20((Object_141024A20_1*)pArg3, (Object_141024A20*)(&pLocal3));
    void* pLocal5 = sub_000000014040E800(pLocal4, pLocal2);
    void* pLocal6 = pArg1->p18;
    Object_141008260_1 tLocal7;
    tLocal7.n00 = 0;
    tLocal7.n04 = 0;
    tLocal7.n08 = 0;
    tLocal7.n0C = 0;
    Object_141008260_2 tLocal8;
    tLocal8.f00 = 1.0f;
    tLocal8.f04 = 1.0f;
    tLocal8.f08 = 1.0f;
    tLocal8.f0C = 1.0f;
    Object_141008260_3 tLocal9;
    tLocal9.f00 = 1.0f;
    tLocal9.f04 = 1.0f;
    long long nLocal10 = *(long long*)&tLocal9;
    long long nLocal11 = nLocal10;
    Object_141008260_4 tLocal12;
    tLocal12.f00 = 0.0f;
    tLocal12.f04 = 0.0f;
    long long nLocal13 = *(long long*)&tLocal12;
    long long nLocal14 = nLocal13;
    void* pLocal15 = pLocal5;
    void* pLocal16 = pLocal15;
    void* pLocal17;
    void* pLocal18 = *(void**)sub_0000000141024A20((Object_141024A20_1*)pArg3, (Object_141024A20*)(&pLocal17));
    void* pLocal19 = pLocal18;
    void* pLocal20 = pLocal19;
    void* pLocal21 = pLocal20;
    Object_14101C4C0_2 tLocal22;
    sub_000000014101C4C0(&tLocal22, pLocal21, pLocal16, (void*)nLocal14, (void*)nLocal11, *(Object_14101C4C0_Arg6*)(&tLocal8), *(Object_14101C4C0_Arg7*)(&tLocal7), pLocal6, fArg4, 0, 0);
    unsigned char* pLocal23 = GetInstance();
    sub_0000000141015000(pLocal23, &tLocal22);
}
