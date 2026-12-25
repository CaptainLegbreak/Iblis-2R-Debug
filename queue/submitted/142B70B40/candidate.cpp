// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B70B40;
struct Object_142B70B40_1;
struct Object_142B70B40_2;
struct Object_142B70B40_3;
struct Object_142B70B40_3
{
    char _unk0x00[0x40];
};
struct Object_142B70B40_2
{
    char _unk0x00[0xB0];
    Object_142B70B40_3 atB0[1];             // 0xB0
};
struct Object_142B70B40_1
{
    Object_142B70B40_2* p00;                // 0x00
    int* p08;                               // 0x08
    Object_142B70B40* p10;                  // 0x10
};
struct Object_142B70B40
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149A5C348[];   // 0x0000000149A5C348
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000141584510(void*, void*, void*, void*);   // 0x0000000141584510

// 0x0000000142B70B40
bool sub_0000000142B70B40(Object_142B70B40_1* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->p10->n00);
    void* pLocal2 = sub_000000014033DC20(&pArg1->p00->atB0[*pArg1->p08]);
    return sub_0000000141584510(g_0000000149A5C348, (void*)"Missing permutation in shader.", &pLocal2, &pLocal1);
}
