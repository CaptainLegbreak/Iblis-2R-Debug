// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143916B20;
struct Object_143916B20
{
    void* _unk0x00[2];
};

void* sub_000000014382FB20(void*);   // 0x000000014382FB20
void* sub_000000014387DB10(void*, void*, void*);   // 0x000000014387DB10
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143921A30(void*, void*);   // 0x0000000143921A30

// 0x0000000143916B20
void* sub_0000000143916B20(void* pArg1, void* pArg2)
{
    Object_143916B20 tLocal1;
    sub_000000014387DB10(pArg1, pArg2, sub_0000000143921A30(&tLocal1, sub_000000014382FB20(pArg2)));
    return pArg1;
}
