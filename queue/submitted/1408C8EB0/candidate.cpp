// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C8EB0;
struct Object_1408C8EB0_1;
struct Object_1408C8EB0_1
{
    char _unk0x00[0x8];
};
struct Object_1408C8EB0
{
    char _unk0x00[0x8];
};

void* sub_00000001408C9840(void*, void*);   // 0x00000001408C9840
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408C8EB0
void* sub_00000001408C8EB0(Object_1408C8EB0_1* pArg1, Object_1408C8EB0_1* pArg2, Object_1408C8EB0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_00000001408C9840(pArg3, pArg1);
    }
    return pArg3;
}
