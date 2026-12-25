// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E7060;
struct Object_1439E7060
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_00000001439E4F20(void*);   // 0x00000001439E4F20

// 0x00000001439E7060
void* sub_00000001439E7060(Object_1439E7060* pArg1)
{
    if (pArg1->p08 == pArg1->p10)
        sub_00000001439E4F20(pArg1);
    return pArg1->p08;
}
