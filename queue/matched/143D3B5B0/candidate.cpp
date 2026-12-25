// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3B5B0;
struct Object_143D3B5B0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_00000001403FA920(void*);   // 0x00000001403FA920
void* sub_00000001403FBAB0(void*, void*);   // 0x00000001403FBAB0

// 0x0000000143D3B5B0
void* sub_0000000143D3B5B0(Object_143D3B5B0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n118)
    {
        Object_143D3B5B0* pLocal1 = pArg1;
        sub_00000001403FBAB0(pArg2, pLocal1);
        return pArg2;
    }
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_00000001403FA920(pArg3);
    sub_0000000140383FB0(pArg2, pLocal4, pLocal3);
    return pArg2;
}
