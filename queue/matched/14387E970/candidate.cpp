// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14387E970;
struct Object_14387E970_1;
struct Object_14387E970_1
{
    char _unk0x00[0xC];
};
struct Object_14387E970
{
    char _unk0x00[0x8];
    Object_14387E970_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000143882410(void*);   // 0x0000000143882410
void sub_00000001438834B0(void*, void*);   // 0x00000001438834B0

// 0x000000014387E970
void sub_000000014387E970(Object_14387E970* pArg1)
{
    sub_00000001438834B0(pArg1->p10, sub_0000000143882410(pArg1->p08));
    ++pArg1->p08;
}
