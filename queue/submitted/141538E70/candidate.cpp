// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141538E70;
struct Object_141538E70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001413FE630();   // 0x00000001413FE630
void* sub_000000014152D530(void*, void*);   // 0x000000014152D530
void* sub_000000014153E900();   // 0x000000014153E900

// 0x0000000141538E70
void* sub_0000000141538E70(void* pArg1)
{
    Object_141538E70 tLocal1;
    tLocal1.p00 = sub_000000014153E900();
    tLocal1.p08 = sub_00000001413FE630();
    return *(void**)sub_000000014152D530(&tLocal1, pArg1);
}
