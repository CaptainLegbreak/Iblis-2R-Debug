// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE4840;
struct Object_142FE4840
{
    char _unk0x00[0xD090];
    unsigned char nD090;                    // 0xD090
};

void* sub_0000000142FE2B00(void*, void*, int);   // 0x0000000142FE2B00
void* sub_0000000142FE2FB0(void*, void*);   // 0x0000000142FE2FB0
void* sub_0000000142FE4CD0(void*);   // 0x0000000142FE4CD0
void* sub_0000000142FE4E40(void*);   // 0x0000000142FE4E40

// 0x0000000142FE4840
bool sub_0000000142FE4840(Object_142FE4840* pArg1, int nArg2)
{
    int nLocal1;
    int nLocal2 = *(int*)sub_0000000142FE2FB0(&nLocal1, &nArg2);
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000142FE4E40(&pArg1->nD090);
    void* pLocal5 = sub_0000000142FE4CD0(&pArg1->nD090);
    void* pLocal6 = sub_0000000142FE2B00(pLocal5, pLocal4, nLocal3);
    return pLocal6 != sub_0000000142FE4E40(&pArg1->nD090);
}
