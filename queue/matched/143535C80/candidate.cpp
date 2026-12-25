// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143535C80;
struct Object_143535C80
{
    void* _unk0x00[2];
};

void* sub_00000001437C3010(void*, void*, void*, void*);   // 0x00000001437C3010

// 0x0000000143535C80
void* sub_0000000143535C80(void* pArg1, void* pArg2)
{
    Object_143535C80 tLocal1;
    return sub_00000001437C3010(pArg1, (void*)strlen((const char*)pArg1), pArg2, &tLocal1);
}
