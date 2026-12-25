// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140524190;
struct Object_140524190_1;
struct Object_140524190_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140524190
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

void* sub_0000000140531A30(void*, void*);   // 0x0000000140531A30

// 0x0000000140524190
bool sub_0000000140524190(Object_140524190* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140524190_1* pLocal2 = (Object_140524190_1*)sub_0000000140531A30(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    return pLocal2->n1C == nArg3;
}
