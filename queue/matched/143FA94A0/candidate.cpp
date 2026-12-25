// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA94A0;
struct Object_143FA94A0_1;
struct Object_143FA94A0_1
{
    Object_143FA94A0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_143FA94A0
{
    char _unk0x00[0x1E8];
};

// 0x0000000143FA94A0
void* sub_0000000143FA94A0(Object_143FA94A0_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
