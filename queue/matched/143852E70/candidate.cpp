// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143852E70;
struct Object_143852E70
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000143840AB0(void*);   // 0x0000000143840AB0
void* sub_000000014392E700(void*);   // 0x000000014392E700

// 0x0000000143852E70
int sub_0000000143852E70(Object_143852E70* pArg1)
{
    return *(int*)sub_0000000143840AB0(sub_000000014392E700(pArg1->p08));
}
