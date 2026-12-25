// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101FD10;
struct Object_14101FD10
{
    char _unk0x00[0x401];
    unsigned char an401[1];                 // 0x401
};

void* sub_000000014101A030(void*, void*, void*);   // 0x000000014101A030
void* sub_000000014102AE80(void*);   // 0x000000014102AE80
void* sub_000000014102C670(void*, void*);   // 0x000000014102C670

// 0x000000014101FD10
void* sub_000000014101FD10(void* pArg1, void** pArg2, long long nArg3)
{
    void* pLocal1 = sub_000000014102C670(pArg2, &((Object_14101FD10*)sub_000000014102AE80(pArg2))->an401[nArg3]);
    void* pLocal2 = *pArg2;
    sub_000000014101A030(pArg1, pLocal2, pLocal1);
    return pArg1;
}
