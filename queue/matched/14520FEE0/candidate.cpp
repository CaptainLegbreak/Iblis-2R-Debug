// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14520FEE0;
struct Object_14520FEE0
{
    void* _unk0x00[4];
};

void* sub_00000001415D7250(void*, void*, void*);   // 0x00000001415D7250
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143DD0810(void*, void*);   // 0x0000000143DD0810
void* sub_0000000143DD0860(void*);   // 0x0000000143DD0860
void* sub_0000000143DD0880(void*);   // 0x0000000143DD0880

// 0x000000014520FEE0
void sub_000000014520FEE0(void* pArg1, void* pArg2, void* pArg3)
{
    for (; sub_0000000143DD0810(&pArg2, &pArg3); sub_0000000143DD0880(&pArg2))
    {
        Object_14520FEE0 tLocal1;
        sub_00000001415D7250(pArg1, &tLocal1, sub_0000000143DD0860(&pArg2));
    }
}
