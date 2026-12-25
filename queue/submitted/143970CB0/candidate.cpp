// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143970CB0;
struct Object_143970CB0_1;
struct Object_143970CB0_2;
struct Object_143970CB0_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143970CB0_1
{
    char _unk0x00[0x160];
    Object_143970CB0_2* p160;               // 0x160
};
struct Object_143970CB0
{
    char _unk0x00[0x8];
    Object_143970CB0_1* p08;                // 0x08
};

void* sub_0000000143858EC0(void*);   // 0x0000000143858EC0

// 0x0000000143970CB0
void* sub_0000000143970CB0(Object_143970CB0* pArg1)
{
    return sub_0000000143858EC0(pArg1->p08->p160->p30);
}
