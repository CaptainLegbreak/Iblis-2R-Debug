// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392E6D0;
struct Object_14392E6D0_1;
struct Object_14392E6D0_2;
struct Object_14392E6D0_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_14392E6D0_1
{
    char _unk0x00[0x130];
    Object_14392E6D0_2* p130;               // 0x130
};
struct Object_14392E6D0
{
    char _unk0x00[0x8];
    Object_14392E6D0_1* p08;                // 0x08
};

void* sub_0000000143858F80(void*);   // 0x0000000143858F80

// 0x000000014392E6D0
void* sub_000000014392E6D0(Object_14392E6D0* pArg1)
{
    return sub_0000000143858F80(pArg1->p08->p130->p30);
}
