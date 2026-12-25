// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD2330;
struct Object_143FD2330
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

bool sub_0000000140646110(void*);   // 0x0000000140646110

// 0x0000000143FD2330
bool sub_0000000143FD2330(Object_143FD2330* pArg1)
{
    return pArg1->p10 ? sub_0000000140646110(pArg1->p10) : false;
}
