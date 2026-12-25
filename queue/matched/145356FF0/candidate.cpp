// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Filter_1413B03F0;
struct Object_145356FF0;
struct Object_1453575E0;
struct Object_145356FF0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1453575E0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

bool sub_00000001453575E0(Object_1453575E0*);   // 0x00000001453575E0
bool sub_0000000145357D50(void*, void*);   // 0x0000000145357D50
bool sub_0000000145358300(void*, void*, void*, void*);   // 0x0000000145358300
void sub_00000001453583C0(void*, void*);   // 0x00000001453583C0
void sub_00000001453618B0(Filter_1413B03F0*, int, char const*);   // 0x00000001453618B0

// 0x0000000145356FF0
bool sub_0000000145356FF0(Object_1453575E0* pArg1, Object_145356FF0* pArg2, void* pArg3, void** pArg4)
{
    void* pLocal1 = *pArg4;
    *pArg4 = nullptr;
    if (!sub_00000001453575E0(pArg1))
    {
        sub_00000001453618B0((Filter_1413B03F0*)pArg1, 1, (char const*)"schannel context not initialized");
        return false;
    }
    if (pArg1->n38 != 0)
        return false;
    void* pLocal2 = pArg2->p20;
    if (!sub_0000000145357D50(pArg1, pArg2))
        return pArg2->p20 != pLocal2;
    if (!sub_0000000145358300(pArg1, pArg3, pLocal1, pArg4))
        return false;
    sub_00000001453583C0(pArg1, pArg2);
    return true;
}
