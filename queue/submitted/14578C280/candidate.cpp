// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578C280;
struct Object_14578C280
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};

void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void* sub_000000014578C110(void*, void*);   // 0x000000014578C110
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014578C280
void* sub_000000014578C280(Object_14578C280* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014578C110(pArg1, sub_000000014060AE20(pArg3));
    pArg1->f04 = *(float*)sub_000000014060AE20(pArg2);
    return pArg1;
}
