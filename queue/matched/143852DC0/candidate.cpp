// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143852DC0;
struct Object_143852DC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000143840930(void*);   // 0x0000000143840930
void* sub_000000014392E700(void*);   // 0x000000014392E700

// 0x0000000143852DC0
float sub_0000000143852DC0(Object_143852DC0* pArg1)
{
    return *(float*)sub_0000000143840930(sub_000000014392E700(pArg1->p08));
}
