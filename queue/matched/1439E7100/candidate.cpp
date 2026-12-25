// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E7100;
struct Object_1439E7100_1;
struct Object_1439E7100_1
{
    char _unk0x00[0x20];
};
struct Object_1439E7100
{
    char _unk0x00[0x8];
    Object_1439E7100_1* p08;                // 0x08
    Object_1439E7100_1* p10;                // 0x10
};

void sub_00000001439E5020(void*);   // 0x00000001439E5020
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439E7100
void* sub_00000001439E7100(Object_1439E7100* pArg1)
{
    if (pArg1->p08 == pArg1->p10)
        sub_00000001439E5020(pArg1);
    Object_1439E7100_1* pLocal1 = pArg1->p08;
    ++pArg1->p08;
    return pLocal1;
}
