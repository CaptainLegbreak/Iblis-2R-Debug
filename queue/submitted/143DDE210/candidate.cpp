// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDE210;
struct Object_143DDE210_1;
struct Object_143DDE210_1
{
    char _unk0x00[0xEBB0];
    void* pEBB0;                            // 0xEBB0
    void* pEBB8;                            // 0xEBB8
};
struct Object_143DDE210
{
    char _unk0x00[0x13C];
    unsigned int n13C;                      // 0x13C
};

void* bcFromSeconds(void*);   // 0x000000014057FE30
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143DDE210
void sub_0000000143DDE210(Object_143DDE210* pArg1, Object_143DDE210_1* pArg2)
{
    if (pArg1->n13C > 0)
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        pArg2->pEBB0 = pLocal1;
        void* pLocal2 = bcFromSeconds((void*)(unsigned long long)pArg1->n13C);
        pArg2->pEBB8 = pLocal2;
        pArg1->n13C = 0;
    }
}
