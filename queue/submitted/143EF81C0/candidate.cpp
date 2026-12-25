// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF81C0;
struct Object_143EF81C0
{
    void* _unk0x00[2];
};

bool sub_00000001415E73B0(void*, void*);   // 0x00000001415E73B0
void* sub_0000000143EF8790(void*, void*, void*);   // 0x0000000143EF8790

// 0x0000000143EF81C0
bool sub_0000000143EF81C0(void* pArg1, void* pArg2)
{
    Object_143EF81C0 tLocal1;
    pArg2 = *(void**)sub_0000000143EF8790(pArg1, &tLocal1, pArg2);
    return sub_00000001415E73B0(pArg1, pArg2);
}
