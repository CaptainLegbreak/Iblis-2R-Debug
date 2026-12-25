// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525A910;
struct Object_14525A910
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_0000000143D38AE0(void*);   // 0x0000000143D38AE0
void* sub_0000000145222BA0(void*);   // 0x0000000145222BA0
bool sub_0000000145251670(void*, int, unsigned short, void*);   // 0x0000000145251670
void* sub_000000014525CE30(void*);   // 0x000000014525CE30

// 0x000000014525A910
bool sub_000000014525A910(Object_14525A910* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014525CE30(&pArg1->n08);
    void* pLocal2 = sub_0000000143D38AE0(pArg4);
    short nLocal3 = *(short*)sub_0000000145222BA0(pArg3);
    int nLocal4 = *(int*)sub_0000000140DA8190(pArg2);
    return sub_0000000145251670(pLocal1, nLocal4, nLocal3, pLocal2);
}
