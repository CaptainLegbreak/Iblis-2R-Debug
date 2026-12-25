// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD3F20;
struct Object_143CD3F20
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000143CCDA20(void*);   // 0x0000000143CCDA20
void* sub_0000000143CD5180(void*, void*);   // 0x0000000143CD5180

// 0x0000000143CD3F20
void* sub_0000000143CD3F20(Object_143CD3F20* pArg1, void* pArg2, void* pArg3)
{
    Object_143CD3F20* pLocal1 = pArg1;
    sub_0000000143CD5180(pLocal1, sub_0000000143CCDA20(pArg2));
    pArg1->p28 = pArg3;
    return pArg1;
}
