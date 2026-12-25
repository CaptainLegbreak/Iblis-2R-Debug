// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143682A90;
struct Object_143682A90_1;
struct Object_143682A90_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143682A90
{
    char _unk0x00[0x8];
    Object_143682A90_1* p08;                // 0x08
};

void sub_0000000143682950(void*);   // 0x0000000143682950
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143682A90
void sub_0000000143682A90(Object_143682A90* pArg1)
{
    Object_143682A90* pLocal1 = pArg1;
    if (pLocal1 && pLocal1->p08)
    {
        pLocal1->p08->p38 = nullptr;
        sub_0000000143682950(pLocal1->p08);
        pLocal1->p08 = nullptr;
    }
}
