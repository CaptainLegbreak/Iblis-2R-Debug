// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE4760;
struct Object_142FE4760
{
    char _unk0x00[0x1D090];
    unsigned char n1D090;                   // 0x1D090
};

void* sub_0000000142FE2A90(void*, void*, int);   // 0x0000000142FE2A90
void* sub_0000000142FE2E60(void*, void*);   // 0x0000000142FE2E60
void* sub_0000000142FE4CD0(void*);   // 0x0000000142FE4CD0
void* sub_0000000142FE4E40(void*);   // 0x0000000142FE4E40

// 0x0000000142FE4760
bool sub_0000000142FE4760(Object_142FE4760* pArg1, int nArg2)
{
    int nLocal1;
    int nLocal2 = *(int*)sub_0000000142FE2E60(&nLocal1, &nArg2);
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000142FE4E40(&pArg1->n1D090);
    void* pLocal5 = sub_0000000142FE4CD0(&pArg1->n1D090);
    void* pLocal6 = sub_0000000142FE2A90(pLocal5, pLocal4, nLocal3);
    return pLocal6 != sub_0000000142FE4E40(&pArg1->n1D090);
}
