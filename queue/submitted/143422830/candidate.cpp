// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143422830;
struct Object_143422830
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

int sub_0000000143406390(void*, int);   // 0x0000000143406390
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143422830
int sub_0000000143422830(Object_143422830* pArg1)
{
    int nLocal1 = strlen((const char*)pArg1->p28);
    void* pLocal2 = pArg1->p28;
    return sub_0000000143406390(pLocal2, nLocal1);
}
