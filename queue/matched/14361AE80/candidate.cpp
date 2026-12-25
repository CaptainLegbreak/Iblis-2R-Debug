// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14361AE80;
struct Object_14361AE80_1;
struct Object_14361AE80_1
{
    char _unk0x00[0x60];
};
struct Object_14361AE80
{
    char _unk0x00[0x30C];
};

extern char g_000000014823CA5D[];   // 0x000000014823CA5D
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void sub_00000001435DA520(void*, void*, void*);   // 0x00000001435DA520
void sub_00000001435E1910(void*, void*);   // 0x00000001435E1910
int sub_000000014361E0A0(void*);   // 0x000000014361E0A0

// 0x000000014361AE80
void sub_000000014361AE80(void* pArg1, void* pArg2)
{
    pArg2 = pArg2 ? pArg2 : g_000000014823CA5D;
    Object_14361AE80 tLocal1 = {};
    int nLocal2 = sub_000000014361E0A0(&tLocal1);
    Object_14361AE80_1 tLocal3;
    sub_0000000140FB0CC0(&tLocal3);
    sub_00000001435DA520(&tLocal3, &tLocal1, (void*)strlen((const char*)(&tLocal1)));
    sub_00000001435DA520(&tLocal3, pArg2, (void*)strlen((const char*)pArg2));
    sub_00000001435E1910(&tLocal3, pArg1);
}
