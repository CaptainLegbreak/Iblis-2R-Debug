// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F4010;
struct Object_1410F4010_1;
struct Object_1410F4010_1
{
    char _unk0x00[0x18];
};
struct Object_1410F4010
{
    char _unk0x00[0x18];
};

void sub_00000001410F3FE0(void*, void*);   // 0x00000001410F3FE0

// 0x00000001410F4010
void* sub_00000001410F4010(Object_1410F4010* pArg1, Object_1410F4010* pArg2, Object_1410F4010_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_00000001410F3FE0(pArg1, pArg3);
    }
    return pArg3;
}
