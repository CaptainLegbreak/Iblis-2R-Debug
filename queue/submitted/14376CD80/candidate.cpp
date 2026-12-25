// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_14376CD80;
struct Object_14376CD80
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void sub_000000014376D430(void*, void*, void*);   // 0x000000014376D430
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* sub_000000014376D780(void*);   // 0x000000014376D780

// 0x000000014376CD80
void* sub_000000014376CD80(void* pArg1, void* pArg2, ...)
{
    Object_14376CD80 tLocal1;
    sub_000000014376D780(&tLocal1);
    va_list pLocal2;
    va_start(pLocal2, pArg2);
    sub_000000014376D430(&tLocal1, pArg2, pLocal2);
    va_end(pLocal2);
    sub_000000014376D730(pArg1, &tLocal1);
    sub_000000014337E900(&tLocal1);
    return pArg1;
}
