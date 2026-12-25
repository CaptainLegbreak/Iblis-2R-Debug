// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143831120;
struct Object_143831120
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

// 0x0000000143831120
void* sub_0000000143831120(Object_143831120* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p28;
    pArg1->p28 = pArg2;
    return pLocal1;
}
