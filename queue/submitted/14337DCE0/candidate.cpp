// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14337DCE0;
struct Object_14337DCE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
};

extern char g_00000001481A7DE0[];   // 0x00000001481A7DE0
void* sub_0000000141631FA0(void*, void*);   // 0x0000000141631FA0
void* sub_00000001432E7750(void*);   // 0x00000001432E7750

// 0x000000014337DCE0
void* sub_000000014337DCE0(Object_14337DCE0* pArg1)
{
    sub_00000001432E7750(pArg1);
    pArg1->p00 = g_00000001481A7DE0;
    __stosb((unsigned char*)(&pArg1->n38), 0, 16);
    sub_0000000141631FA0(&pArg1->n48, nullptr);
    return pArg1;
}
