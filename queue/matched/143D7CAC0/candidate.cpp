// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D7CAC0;
struct Object_143D7CAC0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

bool sub_0000000143D7B370(void*);   // 0x0000000143D7B370

// 0x0000000143D7CAC0
void* sub_0000000143D7CAC0(Object_143D7CAC0* pArg1)
{
    if (sub_0000000143D7B370(pArg1))
        return pArg1->p18;
    return nullptr;
}
