// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_000000014196A520(void**);   // 0x000000014196A520
void sub_000000014376CCF0(void*, void*, void*);   // 0x000000014376CCF0
int sub_00000001438239D0(void*, void*, ...);   // 0x00000001438239D0

// 0x000000014196A560
void sub_000000014196A560(void** pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    Buffer tLocal2;
    sub_000000014376CCF0(&tLocal2, pArg2, pLocal1);
    Buffer* pLocal3 = &tLocal2;
    va_end(pLocal1);
    void* pLocal4 = *pArg1;
    void* pLocal5 = sub_000000014033DC20(pLocal3);
    sub_00000001438239D0(pLocal4, (void*)"%s", pLocal5);
    sub_000000014196A520(pArg1);
    FreeBuffer(tLocal2);
}
