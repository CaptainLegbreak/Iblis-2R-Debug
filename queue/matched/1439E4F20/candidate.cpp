// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439E4F20;
struct Object_1439E4F20_1;
struct Object_1439E4F20_1
{
    Object_1439E4F20* p00;                  // 0x00
    Object_1439E4F20* p08;                  // 0x08
    Object_1439E4F20* p10;                  // 0x10
};
struct Object_1439E4F20
{
    char _unk0x00[0x18];
};

void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0

// 0x00000001439E4F20
void sub_00000001439E4F20(void* pArg1)
{
    long long nLocal1 = ((Object_1439E4F20_1*)pArg1)->p10 - ((Object_1439E4F20_1*)pArg1)->p00 << 1;
    long long nLocal2 = ((Object_1439E4F20_1*)pArg1)->p08 - ((Object_1439E4F20_1*)pArg1)->p00;
    Object_1439E4F20* pLocal3 = (Object_1439E4F20*)sub_00000001439DAA80((void*)(nLocal1 * 24));
    memcpy(pLocal3, (const void*)((Object_1439E4F20_1*)pArg1)->p00, nLocal2 * 24);
    sub_00000001439DAAA0(((Object_1439E4F20_1*)pArg1)->p00);
    ((Object_1439E4F20_1*)pArg1)->p00 = pLocal3;
    ((Object_1439E4F20_1*)pArg1)->p08 = &((Object_1439E4F20_1*)pArg1)->p00[nLocal2];
    ((Object_1439E4F20_1*)pArg1)->p10 = &((Object_1439E4F20_1*)pArg1)->p00[nLocal1];
}
