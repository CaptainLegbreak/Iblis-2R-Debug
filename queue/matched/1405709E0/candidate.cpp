// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405709E0;
struct Object_1405709E0_1;
struct Object_1405709E0_1
{
    char _unk0x00[0x14];
};
struct Object_1405709E0
{
    char _unk0x00[0x14];
};

void* sub_0000000140572540(void*, void*);   // 0x0000000140572540
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405709E0
void* sub_00000001405709E0(Object_1405709E0_1* pArg1, Object_1405709E0_1* pArg2, Object_1405709E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_0000000140572540(pArg3, pArg1);
    }
    return pArg3;
}
