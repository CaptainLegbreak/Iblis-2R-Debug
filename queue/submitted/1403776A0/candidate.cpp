// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403776A0;
struct Object_1403776A0
{
    char _unk0x00[0x10];
};

void* sub_00000001403803F0(void*);   // 0x00000001403803F0

// 0x00000001403776A0
void* sub_00000001403776A0(Object_1403776A0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_1403776A0*)sub_00000001403803F0(pArg2);
    return pArg1;
}
