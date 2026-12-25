// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439B80E0;
struct Object_1439B80E0
{
    char _unk0x00[0x4];
};

void* sub_0000000141265260(void*);   // 0x0000000141265260
void* sub_00000001417573E0(void*);   // 0x00000001417573E0
void sub_00000001439B7F20(void*, void*, void*, void*, void*);   // 0x00000001439B7F20

// 0x00000001439B80E0
void sub_00000001439B80E0(Object_1439B80E0* pArg1, Object_1439B80E0* pArg2, int* pArg3, void* pArg4, void* pArg5)
{
    *pArg3 = *(int*)sub_0000000141265260(pArg1);
    sub_00000001439B7F20(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001417573E0(pArg4), pArg5);
}
