// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14364B7F0;
struct Object_14364B7F0_1;
struct Object_14364B7F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14364B7F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8];
    unsigned char an11[1];                  // 0x11
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0

// 0x000000014364B7F0
void* sub_000000014364B7F0(Object_14364B7F0* pArg1, Object_14364B7F0_1* pArg2)
{
    memcpy(&pArg1->n08, (const void*)(&pArg2->n00), 9);
    return sub_00000001403361E0(&pArg1->an11[0], (void*)3);
}
