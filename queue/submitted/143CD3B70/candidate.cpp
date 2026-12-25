// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD3B70;
struct Object_143CD3B70
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0

// 0x0000000143CD3B70
void* sub_0000000143CD3B70(Object_143CD3B70* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n58)
    {
        Object_143CD3B70* pLocal1 = pArg1;
        sub_0000000140F7FEB0(pArg2, pLocal1);
        return pArg2;
    }
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(pArg3);
    sub_0000000140384050(pArg2, pLocal4, pLocal3);
    return pArg2;
}
