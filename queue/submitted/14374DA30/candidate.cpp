// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_14374DA30;
struct Object_14374DA30
{
    void* _unk0x00[3];
};

void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
void* sub_00000001437681B0(void*, void*);   // 0x00000001437681B0
int sub_000000014376BBF0(void*);   // 0x000000014376BBF0

// 0x000000014374DA30
int sub_000000014374DA30(void* pArg1, void* pArg2, ...)
{
    Object_14374DA30 tLocal1;
    sub_00000001437681B0(&tLocal1, pArg1);
    va_list pLocal2;
    va_start(pLocal2, pArg2);
    sub_000000014375A630(pArg2, pLocal2, 1, &tLocal1);
    va_end(pLocal2);
    return sub_000000014376BBF0(&tLocal1);
}
