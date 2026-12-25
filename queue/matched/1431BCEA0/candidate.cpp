// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BCEA0;
struct Object_1431BCEA0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

bool sub_00000001431C01D0(void*, void*);   // 0x00000001431C01D0

// 0x00000001431BCEA0
bool sub_00000001431BCEA0(Object_1431BCEA0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p10;
    return sub_00000001431C01D0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
}
