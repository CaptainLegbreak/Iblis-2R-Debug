// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419628B0;
struct Object_1419628B0_1;
struct Object_1419628B0_2;
struct Object_1419628B0_3;
struct Object_1419628B0_3
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x103];
};
struct Object_1419628B0_2
{
    void* _unk0x00[5];
};
struct Object_1419628B0_1
{
    char _unk0x00[0x28];
};
struct Object_1419628B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern int g_000000014ADD9BC0;   // 0x000000014ADD9BC0
extern char g_000000014ADD9BC4[];   // 0x000000014ADD9BC4
extern Object_1419628B0_1 g_000000014ADD9BC8;   // 0x000000014ADD9BC8
extern char g_000000014ADD9BF0[];   // 0x000000014ADD9BF0
extern Object_1419628B0_3 g_000000014ADD9C10[];   // 0x000000014ADD9C10
extern int g_000000014ADDB2E0[];   // 0x000000014ADDB2E0
void sub_0000000140343C30(void*, void*);   // 0x0000000140343C30
void LogThread(void*);   // 0x0000000141964210
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
// iblis: differs the types here are placeholders, and the code is the same
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001419628B0
void sub_00000001419628B0()
{
    Object_1419628B0 tLocal1;
    tLocal1.n00 = 0;
    sub_0000000140343C30(g_000000014ADD9BC4, &tLocal1);
    tLocal1.n10 = sub_000000014378F7B0(g_000000014ADD9BF0, (void*)LogThread, nullptr, 0);
    g_000000014ADD9BC0 = 1;
    tLocal1.p18 = (void*)sub_0000000143794CB0();
    tLocal1.n0C = sub_0000000143794FC0();
    tLocal1.p20 = tLocal1.p18;
    Object_1419628B0_1 tLocal2;
    Object_1419628B0_2 tLocal3;
    tLocal2 = *(Object_1419628B0_1*)bcToDateTime(&tLocal3, tLocal1.p20, tLocal1.n0C);
    g_000000014ADD9BC8 = tLocal2;
    tLocal1.n04 = 0;
    for (; tLocal1.n04 < 20; ++tLocal1.n04)
    {
        g_000000014ADDB2E0[tLocal1.n04] = 1;
    }
    tLocal1.n08 = 0;
    for (; tLocal1.n08 < 20; ++tLocal1.n08)
    {
        (&g_000000014ADD9C10[(unsigned long long)tLocal1.n08])->an00[0] = 0;
    }
}
