// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143281030;
struct Object_143281030_1;
struct Object_143281030_2;
struct Object_143281030_3;
struct Object_143281030_3
{
    void* p00;                              // 0x00
};
struct Object_143281030_2
{
    void* p00;                              // 0x00
};
struct Object_143281030_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_143281030
{
    void* p00;                              // 0x00
};

void sub_0000000143280880(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880

// 0x0000000143281030
void sub_0000000143281030(void* pArg1, Object_143281030_1* pArg2)
{
    Object_143281030 tLocal1 = {};
    sub_0000000143280880(pArg1, 0, nullptr, tLocal1.p00, 0, (void*)"name: %s", pArg2->p00);
    Object_143281030_2 tLocal2 = {};
    sub_0000000143280880(pArg1, 0, nullptr, tLocal2.p00, 0, (void*)"pos: %d,%d", pArg2->n08, pArg2->n0C);
    Object_143281030_3 tLocal3 = {};
    sub_0000000143280880(pArg1, 0, nullptr, tLocal3.p00, 0, (void*)"size: %dx%d", pArg2->n10, pArg2->n14);
}
