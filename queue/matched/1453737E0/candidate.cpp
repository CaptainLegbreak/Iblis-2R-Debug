// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453737E0;
struct Object_1453737E0_1;
struct Object_1453737E0_2;
struct Object_1453737E0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1453737E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1453737E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

int sub_0000000145373B00(void*, void*, unsigned char, unsigned char);   // 0x0000000145373B00

// 0x00000001453737E0
int sub_00000001453737E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1453737E0 tLocal1;
    tLocal1.p00 = pArg2;
    tLocal1.p08 = (void*)(long long)(pArg2 ? 3 : 0);
    tLocal1.p10 = pArg3;
    tLocal1.p18 = (void*)(long long)(pArg3 ? 256 : 0);
    tLocal1.p20 = pArg4;
    tLocal1.p28 = (void*)(long long)(pArg4 ? 256 : 0);
    tLocal1.p30 = pArg5;
    tLocal1.p38 = (void*)(long long)(pArg5 ? 256 : 0);
    Object_1453737E0_1 tLocal2 = {};
    Object_1453737E0_2 tLocal3 = {};
    return sub_0000000145373B00(pArg1, &tLocal1, tLocal3.n00, tLocal2.n00);
}
