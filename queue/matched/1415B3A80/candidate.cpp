// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B3A80;
struct Object_1415B3A80
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
};

void* sub_000000014041BE00(void*);   // 0x000000014041BE00

// 0x00000001415B3A80
void* sub_00000001415B3A80(Object_1415B3A80* pArg1)
{
    sub_000000014041BE00(pArg1);
    pArg1->f10 = 1.0f;
    return pArg1;
}
