// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141432750;
struct Object_141432750_1;
struct Object_141432750_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_141432750
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141434050(void*, void*);   // 0x0000000141434050

// 0x0000000141432750
void* sub_0000000141432750(Object_141432750* pArg1, short nArg2)
{
    if (!nArg2)
        return nullptr;
    void* pLocal1 = &pArg1->n08;
    Object_141432750_1* pLocal2 = (Object_141432750_1*)sub_0000000141434050(pLocal1, (void*)(long long)(nArg2 - 1));
    if (pLocal2->n1C)
        return pLocal2;
    return nullptr;
}
