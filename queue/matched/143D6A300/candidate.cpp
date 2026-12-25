// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6A300;
struct Object_143D6A300
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* sub_0000000143D6A740(void*, void*, void*, void*, void*);   // 0x0000000143D6A740

// 0x0000000143D6A300
void* sub_0000000143D6A300(Object_143D6A300* pArg1, void** pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000143D6A740(pArg1, pArg3, pArg4, pArg5, pArg6);
    pArg1->p60 = *pArg2;
    return pArg1;
}
