// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E98E0;
struct Object_1405E98E0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void* sub_00000001405EE220(void*, void*);   // 0x00000001405EE220

// 0x00000001405E98E0
float sub_00000001405E98E0(void* pArg1, int nArg2, Object_1405E98E0* pArg3)
{
    if (nArg2 == -1)
        return 0.5f;
    void* pLocal1 = &pArg3->nC0;
    return *(float*)sub_00000001405EE220(pLocal1, (void*)(long long)nArg2);
}
