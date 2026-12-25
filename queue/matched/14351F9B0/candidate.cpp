// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351F9B0;
struct Object_14351F9B0
{
    char _unk0x00[0x138];
    void* p138;                             // 0x138
};

int sub_00000001434EE010(void*, void*, int, void*, void*);   // 0x00000001434EE010

// 0x000000014351F9B0
bool sub_000000014351F9B0(Object_14351F9B0* pArg1, void* pArg2, void** pArg3)
{
    unsigned int nLocal1 = 0;
    bool bLocal2 = sub_00000001434EE010(pArg1->p138, pArg2, (int)*pArg3, &nLocal1, nullptr) ? true : false;
    *pArg3 = (void*)(unsigned long long)nLocal1;
    return bLocal2;
}
