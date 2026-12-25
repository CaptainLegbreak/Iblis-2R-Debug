// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Filter_1413B03F0;
struct Object_145356EF0;
struct Object_1453575E0;
struct Object_145356EF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x8];
    long long n28;                          // 0x28
};
struct Object_1453575E0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
bool sub_00000001453575E0(Object_1453575E0*);   // 0x00000001453575E0
void* sub_0000000145357CC0(void*, void*);   // 0x0000000145357CC0
bool sub_00000001453580D0(void*, void*, void*, void*, void*);   // 0x00000001453580D0
void sub_00000001453618B0(Filter_1413B03F0*, int, char const*);   // 0x00000001453618B0

// 0x0000000145356EF0
unsigned char sub_0000000145356EF0(Object_1453575E0* pArg1, Object_145356EF0* pArg2, void* pArg3, void** pArg4)
{
    void* pLocal1 = sub_0000000145357CC0(pArg1, (void*)(pArg2->n18 - pArg2->n28));
    void* pLocal2 = *(void**)sub_00000001404856B0(pArg4, &pLocal1);
    *pArg4 = nullptr;
    if (!sub_00000001453575E0(pArg1))
    {
        sub_00000001453618B0((Filter_1413B03F0*)pArg1, 1, (char const*)"schannel context not initialized");
        return 0;
    }
    if (pArg1->n38 != 0)
        return 0;
    if (!pLocal2)
        return 0;
    if (!sub_00000001453580D0(pArg1, pArg3, pLocal2, pArg2->p10, &pArg2->n28))
        return 0;
    *pArg4 = pLocal2;
    return 1;
}
