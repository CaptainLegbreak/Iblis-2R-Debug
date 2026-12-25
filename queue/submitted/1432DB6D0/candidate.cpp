// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DB6D0;
struct Object_1432DB6D0
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};

void* sub_00000001432DB700(void*);   // 0x00000001432DB700

// 0x00000001432DB6D0
void* sub_00000001432DB6D0(Object_1432DB6D0* pArg1)
{
    return (void*)((long long)sub_00000001432DB700(pArg1) * pArg1->n38);
}
