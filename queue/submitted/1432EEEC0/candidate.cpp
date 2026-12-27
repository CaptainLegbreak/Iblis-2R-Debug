// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432EEEC0;
struct Object_1432EEEC0_1;
struct pmReplayAllocator;
struct Object_1432EEEC0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432EEEC0
{
    char _unk0x00[0x10];
    Object_1432EEEC0_1* p10;                // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_00000001432E67A0(void*);   // 0x00000001432E67A0
void* sub_0000000143303020(void*);   // 0x0000000143303020
void sub_0000000143340E60(pmReplayAllocator*, void*);   // 0x0000000143340E60

// 0x00000001432EEEC0
void* sub_00000001432EEEC0(Object_1432EEEC0_1* pArg1, Object_14101D360* pArg2, void* desc, Object_1432EEEC0** outCmdPool)
{
    if (0)
        sub_00000001432E67A0(desc);
    Object_1432EEEC0* cmdPool = (Object_1432EEEC0*)sub_0000000143303020(pArg1->p10);
    cmdPool->p10 = pArg1;
    sub_0000000143340E60((pmReplayAllocator*)(&cmdPool->n18), pArg1->p10);
    *outCmdPool = cmdPool;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
