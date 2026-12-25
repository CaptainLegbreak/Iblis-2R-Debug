// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144F0B570;
struct Object_144F0B570_1;
struct Object_144F0B570_2;
struct Object_144F0B570_3;
struct Object_144F0B570_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_144F0B570_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_144F0B570_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_144F0B570
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x0000000144F0B570
void* sub_0000000144F0B570(Object_144F0B570* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001403975D0(&pArg1->n200) || !pArg2)
        return nullptr;
    if ((void*)(&((Object_144F0B570_1*)sub_000000014033EFC0(&pArg1->n200))->n01) > (void*)pArg3)
        return nullptr;
    void* pLocal1 = &((Object_144F0B570_2*)sub_000000014033EFC0(&pArg1->n200))->n01;
    void* pLocal2 = sub_000000014033DC20(&pArg1->n200);
    memcpy(pArg2, pLocal2, (unsigned long long)pLocal1);
    return &((Object_144F0B570_3*)sub_000000014033EFC0(&pArg1->n200))->n01;
}
