// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A13030;
struct Object_144A13030
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void sub_000000014487E670(void*, void*);   // 0x000000014487E670

// 0x0000000144A13030
void sub_0000000144A13030(Object_144A13030* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = sub_00000001403AA850(pArg2);
    sub_000000014487E670(pLocal1, pLocal2);
}
