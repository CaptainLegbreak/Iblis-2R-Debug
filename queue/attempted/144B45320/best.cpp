// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144B45320;
struct Object_144B45320_1;
struct Object_144B45320_1
{
    int _unk0x00;
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[4];
};
struct Object_144B45320
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000144B453F0(void*);   // 0x0000000144B453F0
extern "C" __declspec(dllimport) void getaddrinfo(void*, void*, void*, void*);

// 0x0000000144B45320
void sub_0000000144B45320(Object_144B45320* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144B453F0(pArg1);
    Object_144B45320_1 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.n04 = 0;
    tLocal1.n08 = 1;
    tLocal1.n0C = 6;
    void* pLocal2 = sub_000000014033DC20(pArg3);
    void* pLocal3 = sub_000000014033DC20(pArg2);
    getaddrinfo(pLocal3, pLocal2, &tLocal1, &pArg1->n00);
}
