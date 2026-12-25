// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144B064C0;
struct Object_144B064C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000144B05AF0(void*, void*);   // 0x0000000144B05AF0
void sub_0000000144B05B40(void*, void*, void*);   // 0x0000000144B05B40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144B064C0
void sub_0000000144B064C0(Object_144B064C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000144B05AF0(pArg1, pArg4);
    memcpy(sub_0000000140486430(&pArg1->n10), pArg3, (unsigned long long)pArg4);
    sub_0000000144B05B40(pArg1, pArg2, pArg4);
}
