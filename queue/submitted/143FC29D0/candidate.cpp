// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143FC29D0;
struct Object_143FC29D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2897];
    unsigned char n2898;                    // 0x2898
    char _unk0x2899[0x117];
    unsigned char n29B0;                    // 0x29B0
};

void* sub_0000000140AFD4D0(void*);   // 0x0000000140AFD4D0
// iblis: differs its result is used here
void* sub_0000000143FC28A0(void*);   // 0x0000000143FC28A0

// 0x0000000143FC29D0
void* sub_0000000143FC29D0(Object_143FC29D0* pArg1)
{
    sub_0000000143FC28A0(&pArg1->n00);
    sub_0000000140AFD4D0(&pArg1->n2898);
    __stosb((unsigned char*)(&pArg1->n29B0), 0, 16);
    return pArg1;
}
