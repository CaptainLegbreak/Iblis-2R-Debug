// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143281260;
struct Object_143281260_1;
struct Object_143281260_2;
struct Object_143281260_3;
struct Object_143281260_4;
struct Object_143281260_5;
struct Object_143281260_6;
struct Object_143281260_6
{
    void* p00;                              // 0x00
};
struct Object_143281260_5
{
    void* p00;                              // 0x00
};
struct Object_143281260_4
{
    void* p00;                              // 0x00
};
struct Object_143281260_3
{
    void* p00;                              // 0x00
};
struct Object_143281260_2
{
    void* p00;                              // 0x00
};
struct Object_143281260_1
{
    unsigned long long n00;                 // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
    unsigned long long n20;                 // 0x20
    unsigned long long n28;                 // 0x28
};
struct Object_143281260
{
    void* p00;                              // 0x00
};

void pmLog(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880

// 0x0000000143281260
void sub_0000000143281260(void* pArg1, Object_143281260_1* pArg2)
{
    Object_143281260 tLocal1 = {};
    pmLog(pArg1, 0, nullptr, tLocal1.p00, 0, (void*)"gpu.total: %u MiB", pArg2->n00 / 0x400 / 0x400);
    Object_143281260_2 tLocal2 = {};
    pmLog(pArg1, 0, nullptr, tLocal2.p00, 0, (void*)"gpu.budget: %u MiB", pArg2->n08 / 0x400 / 0x400);
    Object_143281260_3 tLocal3 = {};
    pmLog(pArg1, 0, nullptr, tLocal3.p00, 0, (void*)"gpu.used: %u MiB", pArg2->n10 / 0x400 / 0x400);
    Object_143281260_4 tLocal4 = {};
    pmLog(pArg1, 0, nullptr, tLocal4.p00, 0, (void*)"shared.total: %u MiB", pArg2->n18 / 0x400 / 0x400);
    Object_143281260_5 tLocal5 = {};
    pmLog(pArg1, 0, nullptr, tLocal5.p00, 0, (void*)"shared.budget: %u MiB", pArg2->n20 / 0x400 / 0x400);
    Object_143281260_6 tLocal6 = {};
    pmLog(pArg1, 0, nullptr, tLocal6.p00, 0, (void*)"shared.used: %u MiB", pArg2->n28 / 0x400 / 0x400);
}
