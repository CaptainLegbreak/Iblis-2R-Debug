// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408CAEA0;
struct Object_1408CAEA0
{
    char _unk0x00[0x608];
    void* p608;                             // 0x608
};

void sub_00000001408CC700(void*);   // 0x00000001408CC700

// 0x00000001408CAEA0
void* sub_00000001408CAEA0(Object_1408CAEA0* pArg1, void* pArg2)
{
    if (0 != 0)
        sub_00000001408CC700(pArg2);
    return pArg1->p608;
}
