// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140381530(void*, char const*, char*);   // 0x0000000140381530
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014376CC50
void* sub_000000014376CC50(void* pArg1, void* pArg2, ...)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    va_list pLocal2;
    va_start(pLocal2, pArg2);
    sub_0000000140381530(&tLocal1, (char const*)pArg2, (char*)pLocal2);
    va_end(pLocal2);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
