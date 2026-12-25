// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_141599C20;
struct Object_141599C20
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};

void* sub_0000000140410B20(void*);   // 0x0000000140410B20
void sub_00000001406A4570(void*, void*);   // 0x00000001406A4570
void* sub_0000000140A3DAF0(void*, void*);   // 0x0000000140A3DAF0
void* sub_000000014158EFD0();   // 0x000000014158EFD0

// 0x0000000141599C20
void* sub_0000000141599C20(Object_141599C20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n110;
    void* pLocal2 = sub_000000014158EFD0();
    sub_00000001406A4570(pLocal1, sub_0000000140A3DAF0(pLocal2, pArg3));
    return memcpy(sub_0000000140410B20(&pArg1->n110), pArg2, (unsigned long long)pArg3);
}
