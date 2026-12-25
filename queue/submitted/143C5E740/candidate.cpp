// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C5E740;
struct Object_143C5E740
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001416DCB40(void*);   // 0x00000001416DCB40
void* sub_0000000143C5EFF0(void*);   // 0x0000000143C5EFF0
void* sub_0000000143C5F430(void*, void*, void*);   // 0x0000000143C5F430

// 0x0000000143C5E740
void* sub_0000000143C5E740(Object_143C5E740* pArg1, void* pArg2, void* pArg3)
{
    Object_143C5E740* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_00000001416DCB40(pArg2);
    sub_0000000143C5F430(pLocal1, pLocal4, pLocal3);
    pArg1->n98 = *(int*)sub_0000000143C5EFF0(pArg3);
    return pArg1;
}
