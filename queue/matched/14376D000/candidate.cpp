// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_14376D000;
struct Object_14376D000
{
    char _unk0x00[0x60];
};

void sub_000000014376D370(void*, void*, void*);   // 0x000000014376D370
void* sub_000000014376D6B0(void*, void*);   // 0x000000014376D6B0
void* sub_000000014376D700(void*);   // 0x000000014376D700
void sub_000000014376D7B0(void*);   // 0x000000014376D7B0

// 0x000000014376D000
void* sub_000000014376D000(void* pArg1, void* pArg2, ...)
{
    Object_14376D000 tLocal1;
    sub_000000014376D700(&tLocal1);
    va_list pLocal2;
    va_start(pLocal2, pArg2);
    sub_000000014376D370(&tLocal1, pArg2, pLocal2);
    va_end(pLocal2);
    sub_000000014376D6B0(pArg1, &tLocal1);
    sub_000000014376D7B0(&tLocal1);
    return pArg1;
}
