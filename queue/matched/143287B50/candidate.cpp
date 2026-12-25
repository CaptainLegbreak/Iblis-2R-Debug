// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143287B50;
struct Object_143287B50
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};

void* sub_0000000143288100(void*);   // 0x0000000143288100

// 0x0000000143287B50
void* sub_0000000143287B50(void* pArg1, Object_143287B50* pArg2, void** pArg3)
{
    void** pLocal1 = pArg3;
    Object_143287B50 tLocal2;
    sub_0000000143288100(&tLocal2);
    tLocal2.p08 = *pLocal1;
    *pArg2 = tLocal2;
    return pArg2;
}
