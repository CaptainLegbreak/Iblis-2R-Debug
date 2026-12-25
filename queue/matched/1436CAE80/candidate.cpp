// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436CAE80;
struct Object_1436CAE80
{
    void* _unk0x00[2];
};

int sub_00000001436CA660(void*, unsigned char, void*, void*);   // 0x00000001436CA660

// 0x00000001436CAE80
int sub_00000001436CAE80(void* pArg1)
{
    Object_1436CAE80 tLocal1;
    memset(&tLocal1, 0, 3);
    return sub_00000001436CA660(pArg1, 113, &tLocal1, (void*)3);
}
