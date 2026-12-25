// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143500EE0;
struct Object_143500EE0
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

void* sub_0000000140396840(void*);   // 0x0000000140396840
int sub_00000001434EB640(void*, void*, int, void*);   // 0x00000001434EB640
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143500EE0
int sub_0000000143500EE0(Object_143500EE0* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001434EB640(pArg1->p88, sub_0000000140396840(pArg2), 0, nullptr);
    if (nLocal1 == 0)
        nLocal1 = sub_00000001434EB640(pArg1->p88, sub_0000000140396840(pArg2), 0x10000, nullptr);
    return nLocal1 != 0 ? 1 : 0;
}
